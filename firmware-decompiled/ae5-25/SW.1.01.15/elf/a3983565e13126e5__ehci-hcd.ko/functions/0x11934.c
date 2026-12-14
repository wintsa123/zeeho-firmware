// 功能：实现 ehci_reset_thread：清理、释放相关资源或注销对象；调用 msleep、kthread_should_stop、init_wait_entry、prepare_to_wait_event、schedule，使用字符串 "%s is stoped! "，并访问全局量 LAB_00011a08，根据条件分支处理。
// 名称：ehci_reset_thread
// 地址：0x11934
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ehci_reset_thread(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar18;
  undefined1 auStack_3c [24];

  piVar11 = (int *)(param_1 + -0x188);
  iVar6 = *(int *)(*piVar11 + -0xc);
  iVar12 = iVar6 + -1;
  uVar5 = 1 << (iVar6 + 5U & 0xff) | 1 << (iVar6 + 7U & 0xff);
  iVar7 = (iVar6 + 0x94) * 0x80;
  if (iVar12 == 1) {
    uVar8 = 0xde;
  }
  else {
    uVar8 = 0xd8;
  }
  iVar9 = iVar12 * 4;
LAB_00011a08:
  do {
    msleep(10);
    if (((*(uint *)(param_1 + 0x274) & 0x15) == 0) && (iVar2 = kthread_should_stop(), iVar2 == 0)) {
      init_wait_entry(auStack_3c,0);
      while ((iVar2 = prepare_to_wait_event(param_1 + -0x58,auStack_3c,1),
             (*(uint *)(param_1 + 0x274) & 0x15) == 0 && (iVar3 = kthread_should_stop(), iVar3 == 0)
             )) {
        if (iVar2 != 0) goto LAB_000119d6;
        schedule();
      }
      finish_wait(param_1 + -0x58,auStack_3c);
    }
LAB_000119d6:
    iVar2 = kthread_should_stop();
    if (iVar2 != 0) {
      printk("%s is stoped!\n","ehci_reset_thread");
      return 0;
    }
    if (usb_logo_test_start == 1) {
      *(undefined4 *)(param_1 + 0x274) = 0;
LAB_00011a02:
      iVar2 = kthread_should_stop();
    }
    else {
      uVar10 = *(uint *)(param_1 + 0x274);
      if ((uVar10 & 5) != 0) {
        uVar4 = uVar10 & 4;
        if ((uVar4 != 0) ||
           (((*(int *)(param_1 + -0x160) == 0 && (*(int *)(param_1 + -0x15c) == 0)) &&
            (*(int *)(param_1 + -0x158) == 0)))) {
          uVar13 = uVar10 & 1;
          if (uVar13 == 0) {
            uVar10 = *(uint *)(param_1 + -0x164);
            cVar14 = 1 < uVar10;
            cVar15 = SBORROW4(uVar10,2);
            cVar16 = (int)(uVar10 - 2) < 0;
            cVar17 = uVar10 == 2;
            if (!(bool)cVar17) {
              cVar16 = '\0';
              cVar14 = '\x01';
              cVar15 = '\0';
              cVar17 = '\0';
              if (uVar4 == 0) goto LAB_00011a02;
            }
          }
          else {
            *(int **)(&hcd_array + iVar12 * 4) = piVar11;
            if ((*(int *)(param_1 + -0x164) != 2) && (-1 < (int)(uVar10 << 0x1d))) {
              if (uVar13 != 0) {
                *(uint *)(param_1 + 0x274) = uVar10 & 0xfffffffe;
              }
              goto LAB_00011a02;
            }
            cVar16 = '\0';
            cVar17 = uVar13 == 0;
            cVar14 = '\x01';
            cVar15 = '\0';
            if (!(bool)cVar17) {
              uVar4 = (uint)hcd_init_finish_flag;
              cVar16 = '\0';
              cVar14 = '\x01';
              cVar15 = '\0';
              cVar17 = '\0';
              if (uVar4 == 0) {
                init_wait_entry(auStack_3c);
                while( true ) {
                  uVar18 = prepare_to_wait_event(&hcd_init_queue + iVar12 * 8,auStack_3c,1);
                  uVar4 = (uint)((ulonglong)uVar18 >> 0x20);
                  cVar16 = '\0';
                  cVar17 = hcd_init_finish_flag == 0;
                  cVar14 = '\x01';
                  cVar15 = '\0';
                  if (!(bool)cVar17) break;
                  if ((int)uVar18 != 0) goto LAB_00011ad0;
                  schedule();
                }
                finish_wait(&hcd_init_queue + iVar12 * 8,auStack_3c);
                uVar4 = extraout_r1;
              }
            }
          }
LAB_00011ad0:
          bVar1 = cVar16 << 4 | cVar17 << 3 | cVar14 << 2 | cVar15 << 1 | in_Q;
          disableIRQinterrupts();
          *(uint *)(param_1 + -0xe0) = *(uint *)(param_1 + -0xe0) & 0xffffffbf;
          uVar10 = in_cpsr & 0xffffff00;
          in_Q = (in_cpsr >> 0x1b & 1) != 0;
          down(&usb_ic_reset_sem + iVar12 * 0xc,uVar4,(uint)bVar1 << 0x1b);
          uRamf080000c = uVar5 | uVar5 << 0x10;
          usb_remove_hcd(piVar11);
          in_cpsr = uVar10;
          if (uVar13 != 0) {
            disable_irq(0xd6);
            disable_irq(uVar8);
            *(undefined4 *)(*(int *)(param_1 + -0x30) + iVar9) = *(undefined4 *)(iVar7 + -0xf7fff98)
            ;
            *(undefined4 *)(*(int *)(param_1 + -0x2c) + iVar9) = *(undefined4 *)(iVar7 + -0xf7fff9c)
            ;
            *(undefined4 *)(*(int *)(param_1 + -0x28) + iVar9) = *(undefined4 *)(iVar7 + -0xf7fffe4)
            ;
            if (iVar12 == 0) {
              uRamf080005c = 0x1000100;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x1000000;
              iVar2 = 0x14;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af0 = 0x87474102;
              _DAT_f0804af8 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804af8 = 0;
              do {
                (*_dma_release_from_coherent)(0xccccb60);
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              uRamf080005c = 0x400040;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x400000;
              DataSynchronizationBarrier(0xf);
              _DAT_f0804acc = _DAT_f0804acc | 0xf;
              DataSynchronizationBarrier(0xe);
            }
            else if (iVar12 == 1) {
              uRamf080005c = 0x2000200;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x2000000;
              iVar2 = 0x14;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b70 = 0x87474004;
              _DAT_f0804b78 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0x88;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0x80;
              (*_dma_release_from_coherent)(0xccccb60);
              _DAT_f0804b78 = 0;
              do {
                (*_dma_release_from_coherent)(0xccccb60);
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
              uRamf080005c = 0x800080;
              (*_dma_release_from_coherent)(0xccccb60);
              uRamf080005c = 0x800000;
              DataSynchronizationBarrier(0xf);
              _DAT_f0804b4c = _DAT_f0804b4c | 0xf;
              DataSynchronizationBarrier(0xe);
            }
            *(undefined4 *)(iVar7 + -0xf7fff98) = *(undefined4 *)(*(int *)(param_1 + -0x30) + iVar9)
            ;
            *(undefined4 *)(iVar7 + -0xf7fff9c) = *(undefined4 *)(*(int *)(param_1 + -0x2c) + iVar9)
            ;
            *(undefined4 *)(iVar7 + -0xf7fffe4) = *(undefined4 *)(*(int *)(param_1 + -0x28) + iVar9)
            ;
            enable_irq(uVar8);
            enable_irq(0xd6);
            printk(&_LC39,iVar12,(&DAT_0001b0af)[iVar6]);
            in_cpsr = uVar10;
            if ((&DAT_0001b0af)[iVar6] != '\0') {
              (&DAT_0001b0af)[iVar6] = 0;
              msleep(1);
              usb_switch(1);
              msleep(1);
              ctrl_rx_squelch();
              msleep(1);
              detech_start();
              in_cpsr = uVar10;
            }
          }
          msleep(100);
          usb_add_hcd(piVar11,*(undefined4 *)(param_1 + -0xd8),0xa0);
          uVar10 = *(uint *)(param_1 + 0x274);
          if ((int)(uVar10 << 0x1f) < 0) {
            uVar10 = uVar10 & 0xfffffffe;
            *(uint *)(param_1 + 0x274) = uVar10;
          }
          if ((int)(uVar10 << 0x1d) < 0) {
            *(uint *)(param_1 + 0x274) = uVar10 & 0xfffffffb;
          }
          up(&usb_ic_reset_sem + iVar12 * 0xc);
          goto LAB_00011a02;
        }
        *(undefined4 *)(param_1 + 0x274) = 0;
        goto LAB_00011a08;
      }
      if (-1 < (int)(uVar10 << 0x1b)) goto LAB_00011a02;
      msleep_interruptible(100);
      usb_psu_handle(iVar12,piVar11);
      *(undefined4 *)(param_1 + 0x274) = 0;
      iVar2 = kthread_should_stop();
    }
    if (iVar2 != 0) {
      return 0;
    }
  } while( true );
}
