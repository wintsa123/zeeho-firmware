// 功能：usb-storage 探测第二阶段：校验协议数据，创建控制线程、注册 SCSI host 并排队延迟扫描，失败时释放资源。
// 名称：usb_stor_probe2
// 地址：0xc05cdeec
// 组件：Linux
// 反编译器：Ghidra 12.2

uint usb_stor_probe2(int param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  char *param3;
  int iVar9;
  int iVar10;
  int iVar11;
  bool in_Q;

  if ((*(int *)(param_1 + 0x48) == 0) || (*(int *)(param_1 + 0x50) == 0)) {
    uVar5 = 0xfffffffa;
    goto LAB_c05ce0fa;
  }
  uVar5 = *(uint *)(param_1 + 0x18);
  iVar11 = *(int *)(param_1 + 0x10);
  if ((int)(uVar5 << 0x1d) < 0) {
    *(undefined1 *)(param_1 + 0x42) = 7;
    *(undefined4 *)(param_1 + -0x2e8) = 7;
  }
  else {
    *(undefined4 *)(param_1 + -0x2fc) = 1;
    if (*(int *)(param_1 + 0x48) == -0x3fa330cb) {
      *(byte *)(param_1 + -0x2a8) = *(byte *)(param_1 + -0x2a8) | 1;
    }
  }
  if ((int)(uVar5 << 0x1f) < 0) {
    *(undefined1 *)(param_1 + 0x42) = 0;
  }
  iVar6 = *(int *)(iVar11 + 4);
  bVar3 = *(byte *)(iVar6 + 4);
  if (bVar3 != 0) {
    iVar7 = *(int *)(iVar6 + 0x14);
    iVar9 = 0;
    iVar10 = 0;
    iVar2 = 0;
    iVar6 = (short)(ushort)bVar3 * 0x38;
    bVar1 = SCARRY4(iVar6,iVar7);
    iVar6 = iVar6 + iVar7;
    do {
      while (bVar3 = *(byte *)(iVar7 + 3) & 3, bVar3 != 2) {
        if ((bVar3 == 3) && ((iVar9 == 0 & *(byte *)(iVar7 + 2) >> 7) != 0)) {
          iVar9 = iVar7;
        }
LAB_c05cdf6a:
        iVar7 = iVar7 + 0x38;
        if (iVar6 == iVar7) goto LAB_c05cdf90;
      }
      if (*(char *)(iVar7 + 2) < '\0') {
        if (iVar2 == 0) {
          iVar2 = iVar7;
        }
        goto LAB_c05cdf6a;
      }
      if (iVar10 == 0) {
        iVar10 = iVar7;
      }
      iVar7 = iVar7 + 0x38;
    } while (iVar6 != iVar7);
LAB_c05cdf90:
    if ((iVar10 != 0 && iVar2 != 0) && (*(char *)(param_1 + 0x41) != '\0' || iVar9 != 0)) {
      piVar4 = *(int **)(param_1 + 0xc);
      *(uint *)(param_1 + 0x28) = *piVar4 << 8 | 0x80000000;
      *(uint *)(param_1 + 0x2c) = *piVar4 << 8 | 0x80000080;
      *(uint *)(param_1 + 0x20) = *piVar4 << 8 | (*(byte *)(iVar10 + 2) & 0xf) << 0xf | 0xc0000000;
      *(uint *)(param_1 + 0x24) = *piVar4 << 8 | (*(byte *)(iVar2 + 2) & 0xf) << 0xf | 0xc0000080;
      if (iVar9 != 0) {
        *(uint *)(param_1 + 0x30) = *piVar4 << 8 | (*(byte *)(iVar9 + 2) & 0xf) << 0xf | 0x40000080;
        *(undefined1 *)(param_1 + 0x44) = *(undefined1 *)(iVar9 + 6);
      }
      if ((int)(uVar5 << 0xb) < 0) {
        uVar5 = (uint)(byte)((uVar5 << 0xb == 0) << 3 | 0x10U | ((uVar5 & 0x200000) != 0) << 2 |
                            (bVar1 || in_Q)) << 0x1b;
        disableIRQinterrupts();
        *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x80;
      }
      iVar6 = usb_alloc_urb(0,0x24000c0,uVar5);
      *(int *)(param_1 + 0x7c) = iVar6;
      if (iVar6 == 0) {
        uVar5 = 0xfffffff4;
      }
      else {
        pcVar8 = *(code **)(*(int *)(param_1 + 0x14) + 0xc);
        if ((pcVar8 == (code *)0x0) || (uVar5 = (*pcVar8)(param_1), uVar5 == 0)) {
          uVar5 = kthread_create_on_node(0xc05ce2e9,param_1,0xffffffff,"usb-storage");
          if (uVar5 < 0xfffff001) {
            wake_up_process();
            *(uint *)(param_1 + 0xb4) = uVar5;
          }
          else {
            dev_warn(*(int *)(param_1 + 0x10) + 0x20,"Unable to start control thread\n");
            if (uVar5 != 0) goto LAB_c05ce0fa;
          }
          usb_autopm_get_interface_no_resume(*(undefined4 *)(param_1 + 0x10));
          param3 = *(char **)(*(int *)(param_1 + 0x10) + 0x4c);
          if (param3 == (char *)0x0) {
            param3 = *(char **)(*(int *)(param_1 + 0x10) + 0x28);
          }
          iVar11 = iVar11 + 0x20;
          snprintf((char *)(param_1 + 0x5c),0x20,"usb-storage %s",param3);
          uVar5 = scsi_add_host_with_dma(param_1 + -0x3b0,iVar11,iVar11);
          if (uVar5 == 0) {
            disableIRQinterrupts();
            *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x40;
            queue_delayed_work_on(1,DAT_c080084c,param_1 + 0xd8,100);
            return 0;
          }
          dev_warn(iVar11,"Unable to add the scsi host\n");
          usb_autopm_put_interface_no_suspend(*(undefined4 *)(param_1 + 0x10));
        }
      }
      goto LAB_c05ce0fa;
    }
  }
  uVar5 = 0xfffffffb;
LAB_c05ce0fa:
  release_everything(param_1);
  return uVar5;
}
