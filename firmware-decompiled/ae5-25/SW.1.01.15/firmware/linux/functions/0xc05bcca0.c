// 功能：USB hub 内核线程主循环：等待事件队列，遍历各端口并处理连接、断开、复位、过流、关闭等事件。
// 名称：hub_thread
// 地址：0xc05bcca0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hub_thread(void)

{
  ushort uVar1;
  char **ppcVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  code *pcVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  char *pcVar16;
  uint uVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined4 *puVar20;
  int *piVar21;
  bool bVar22;
  char **ppcStack_b0;
  undefined4 uStack_ac;
  int *piStack_a8;
  char *pcStack_a4;
  int *piStack_a0;
  int *piStack_9c;
  int *piStack_98;
  int *piStack_94;
  int iStack_90;
  uint uStack_8c;
  int iStack_88;
  int *piStack_84;
  int *piStack_80;
  undefined4 *puStack_7c;
  undefined4 *puStack_78;
  int *piStack_74;
  int *piStack_70;
  uint uStack_6c;
  uint uStack_68;
  int *piStack_64;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  char *pcStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  ushort uStack_46;
  ushort uStack_44;
  ushort uStack_42;
  ushort uStack_40;
  ushort uStack_3e;
  char *pcStack_3c;
  undefined4 uStack_38;

  set_freezable();
  puVar18 = &DAT_c0825028;
  iStack_88 = -0xf800000;
  uStack_8c = (uint)&ppcStack_b0 & 0xffffe000;
LAB_c05bcd2a:
  while (disableIRQinterrupts(), puVar18 == (undefined4 *)*puVar18) {
    enableIRQinterrupts();
    if ((puVar18 == (undefined4 *)*puVar18) && (iVar4 = kthread_should_stop(), iVar4 == 0)) {
      init_wait_entry(&pcStack_3c,0);
      while ((iVar4 = prepare_to_wait_event(&DAT_c0825030,&pcStack_3c,1),
             puVar18 == (undefined4 *)*puVar18 && (iVar13 = kthread_should_stop(), iVar13 == 0))) {
        if (iVar4 != 0) goto LAB_c05bcdd4;
        schedule();
        if ((_DAT_c083fdc0 != 0) &&
           (iVar4 = freezing_slow_path(*(undefined4 *)(uStack_8c + 0xc)), iVar4 != 0)) {
          __refrigerator(0);
        }
      }
      finish_wait(&DAT_c0825030,&pcStack_3c);
    }
LAB_c05bcdd4:
    iVar4 = kthread_should_stop();
    if ((iVar4 != 0) && (puVar18 == (undefined4 *)*puVar18)) {
      return 0;
    }
  }
  piVar15 = (int *)*puVar18;
  piVar14 = piVar15 + -0xb;
  iVar4 = *piVar15;
  piVar9 = (int *)piVar15[1];
  *(int **)(iVar4 + 4) = piVar9;
  *piVar9 = iVar4;
  *piVar15 = (int)piVar15;
  piVar15[1] = (int)piVar15;
  piVar9 = piVar15 + -9;
  HintPreloadData(piVar9);
  do {
    ExclusiveAccess(piVar9);
    iVar4 = *piVar9;
    bVar22 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar22);
  *piVar9 = iVar4 + 1;
  if ((iVar4 + 1 < 2) && (DAT_c08347ff == '\0')) {
    DAT_c08347ff = '\x01';
    warn_slowpath_null("include/linux/kref.h",0x2e);
  }
  piVar21 = (int *)piVar15[-10];
  usb_get_dev(piVar21);
  enableIRQinterrupts();
  iStack_90 = piVar15[-0xb];
  piStack_98 = piVar21 + 0x29;
  pcVar16 = (char *)(iStack_90 + -0x20);
  mutex_lock();
  if (-1 < (int)((uint)*(byte *)(piVar15 + 0x16) << 0x1d)) {
    if (piVar21[6] == 0) {
      piVar15[-2] = -0x13;
      hub_quiesce(piVar14);
      goto LAB_c05bccf4;
    }
    iVar4 = usb_autopm_get_interface(pcVar16);
    if (iVar4 != 0) goto LAB_c05bccf4;
    if (-1 < (int)((uint)*(byte *)(piVar15 + 0x16) << 0x1e)) {
      if (piVar15[-2] != 0) {
        iVar4 = usb_reset_device(piVar21);
        if (iVar4 != 0) goto LAB_c05bccee;
        piVar15[-2] = 0;
        piVar15[-1] = 0;
      }
      uVar5 = piVar21[0x9b];
      bVar22 = true;
      if (0 < (int)uVar5) {
        uVar17 = 1;
        piStack_a0 = piVar15 + 2;
        piStack_a8 = piVar15 + 3;
        piStack_9c = piVar15 + 5;
        pcStack_a4 = pcVar16;
        piStack_94 = piVar9;
LAB_c05bce14:
        uVar10 = uVar17 + 0x1f & (int)uVar17 >> 0x20;
        if (!bVar22) {
          uVar10 = uVar17;
        }
        uVar19 = uVar17 & 0x1f;
        iVar4 = (int)uVar10 >> 5;
        if ((((int)(((uint)piStack_a0[iVar4] >> uVar19) << 0x1f) < 0) ||
            ((int)(((uint)piStack_a8[iVar4] >> uVar19) << 0x1f) < 0)) ||
           ((int)(((uint)piStack_9c[iVar4] >> uVar19) << 0x1f) < 0)) {
          piStack_74 = (int *)(uVar17 * 4 + -4);
          iVar13 = *(int *)(piVar15[0x3a] + (int)piStack_74);
          piVar9 = (int *)(iVar13 + 0x98);
          iStack_60 = iVar13 + 8;
          HintPreloadData(piVar9);
          do {
            ExclusiveAccess(piVar9);
            bVar22 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar22);
          *piVar9 = *piVar9 + 1;
          iStack_5c = iVar13 + 0x154;
          pm_runtime_barrier(iStack_60);
          mutex_lock(iVar13 + 0x154);
          piStack_84 = (int *)piVar15[-10];
          piStack_80 = *(int **)(piVar15[0x3a] + (int)piStack_74);
          puStack_78 = (undefined4 *)*piStack_80;
          printk(&DAT_c0771480,"port_event");
          uVar5 = piStack_a8[iVar4];
          _clear_bit(uVar17,piStack_a0);
          _clear_bit(uVar17,piStack_9c);
          ppcStack_b0 = (char **)&uStack_40;
          uStack_ac = 0;
          iVar13 = hub_ext_port_status(piVar14,uVar17,0,&uStack_42);
          if (-1 < iVar13) {
            uVar10 = (uint)uStack_40;
            if ((int)(uVar10 << 0x1f) < 0) {
              puStack_7c = (undefined4 *)0x1;
              usb_clear_port_feature(piStack_84,uVar17,0x10);
              uVar10 = (uint)uStack_40;
            }
            else {
              puStack_7c = (undefined4 *)(uVar5 >> uVar19 & 1);
            }
            if ((int)(uVar10 << 0x1e) < 0) {
              usb_clear_port_feature(piStack_84,uVar17,0x11);
              if ((uStack_42 & 2) == 0 && puStack_7c == (undefined4 *)0x0) {
                if (puStack_78 == (undefined4 *)0x0) {
                  uVar10 = (uint)uStack_40;
                  puStack_7c = puStack_78;
                  goto LAB_c05bd156;
                }
                puStack_7c = (undefined4 *)0x1;
                dev_err(piStack_80 + 2,"disabled by hub (EMI?), re-enabling...\n");
              }
              uVar10 = (uint)uStack_40;
            }
LAB_c05bd156:
            if ((int)(uVar10 << 0x1c) < 0) {
              uStack_3e = 0;
              usb_clear_port_feature(piStack_84,uVar17,0x13);
              msleep(100);
              hub_power_on(piVar14,1);
              ppcStack_b0 = &pcStack_3c;
              uStack_ac = 0;
              hub_ext_port_status(piVar14,uVar17,0,&uStack_3e);
              if ((int)((uint)uStack_3e << 0x1c) < 0) {
                dev_err(piStack_80 + 2,"over-current condition\n");
              }
              uVar10 = (uint)uStack_40;
            }
            if ((int)(uVar10 << 0x1b) < 0) {
              usb_clear_port_feature(piStack_84,uVar17,0x14);
              uVar10 = (uint)uStack_40;
            }
            if (((int)(uVar10 << 0x1a) < 0) && (*(char *)((int)piStack_84 + 0x1ae) == '\x03')) {
              usb_clear_port_feature(piStack_84,uVar17,0x1d);
              uVar10 = (uint)uStack_40;
            }
            if ((int)(uVar10 << 0x19) < 0) {
              usb_clear_port_feature(piStack_84,uVar17,0x19);
              uVar10 = (uint)uStack_40;
            }
            if ((int)(uVar10 << 0x18) < 0) {
              dev_warn(piStack_80 + 2,"config error\n");
              usb_clear_port_feature(piStack_84,uVar17,0x1a);
            }
            if ((piStack_80[0x2a] != 0) && ((*(byte *)(piStack_80 + 0x28) & 7) == 0))
            goto LAB_c05bd0be;
            puVar11 = *(undefined4 **)(piVar15[0x3a] + (int)piStack_74);
            piVar9 = (int *)*puVar11;
            if (*(char *)(piVar15[-10] + 0x1ae) == '\x03') {
              if (((piVar9 == (int *)0x0) || (piVar9[6] != 8)) ||
                 (((uStack_42 & 0x1e0) != 0x40 && ((uStack_42 & 0x1c0) != 0)))) goto LAB_c05bd242;
LAB_c05bd5f6:
              piStack_84 = puVar11 + 0x55;
              piStack_70 = piVar9;
              msleep(10);
              mutex_unlock(piStack_84);
              piVar8 = (int *)usb_remote_wakeup(piStack_70);
              piVar9 = piStack_84;
              piStack_84 = piVar8;
              mutex_lock(piVar9);
              if (-1 < (int)piStack_84) goto LAB_c05bd242;
              iVar13 = hub_port_warm_reset_required(piVar14,uVar17,uStack_42);
              if (iVar13 != 0) {
                puStack_7c = (undefined4 *)0x1;
                goto LAB_c05bd24c;
              }
            }
            else {
              if ((int)((uint)uStack_40 << 0x1d) < 0) {
                piStack_84 = piVar9;
                usb_clear_port_feature(piVar15[-10],uVar17,0x12);
                piVar9 = piStack_84;
                if (piStack_84 != (int *)0x0) goto LAB_c05bd5f6;
                hub_port_disable(piVar14,uVar17,1);
              }
LAB_c05bd242:
              iVar13 = hub_port_warm_reset_required(piVar14,uVar17,uStack_42);
              if (iVar13 != 0) {
LAB_c05bd24c:
                puVar11 = puStack_78;
                if (((puStack_78 != (undefined4 *)0x0) && ((int)((uint)uStack_42 << 0x1f) < 0)) &&
                   (puStack_78[6] != 0)) {
                  piVar9 = piStack_80 + 0x55;
                  puVar20 = puStack_78 + 0x29;
                  mutex_unlock(piVar9);
                  mutex_lock(puVar20);
                  usb_reset_device(puVar11);
                  mutex_unlock(puVar20);
                  mutex_lock(piVar9);
                  goto LAB_c05bd0be;
                }
                ppcStack_b0 = (char **)0x1;
                iVar13 = hub_port_reset(piVar14,uVar17,0,0x32);
                if (iVar13 < 0) {
                  hub_port_disable(piVar14,uVar17,1);
                }
              }
              if (puStack_7c == (undefined4 *)0x0) goto LAB_c05bd0be;
            }
            puStack_78 = (undefined4 *)(uint)uStack_42;
            piStack_80 = *(int **)(piVar15[0x3a] + (int)piStack_74);
            piStack_70 = (int *)(uint)uStack_40;
            piStack_84 = (int *)*piStack_80;
            printk(&DAT_c0771480,"hub_port_connect_change");
            if ((*(byte *)(piVar15 + 0x16) & 0x20) != 0) {
              set_port_feature(piVar15[-10],uVar17,0x16);
              *(undefined1 *)((int)piVar15 + uVar17 + 0x58) = 0;
            }
            uStack_68 = (uint)puStack_78 & 1;
            if (((piStack_84 == (int *)0x0) || (uStack_68 == 0)) || (piStack_84[6] == 0)) {
LAB_c05bd2de:
              piStack_64 = piStack_80 + 0x55;
              _clear_bit(uVar17,piStack_a8);
            }
            else {
              if ((int)puStack_78 << 0x1e < 0) {
                _clear_bit(uVar17,piStack_a8);
                goto LAB_c05bd0be;
              }
              if ((piStack_84[6] != 8) || (-1 < (int)((uint)*(byte *)(piStack_84 + 0x94) << 0x1e)))
              goto LAB_c05bd2de;
              piVar9 = piStack_80 + 0x55;
              piStack_64 = piVar9;
              mutex_unlock(piVar9);
              piStack_84 = (int *)usb_remote_wakeup(piStack_84);
              mutex_lock(piVar9);
              _clear_bit(uVar17,piStack_a8);
              if (piStack_84 == (int *)0x0) goto LAB_c05bd0be;
            }
            mutex_unlock(piStack_64);
            uStack_6c = piVar15[-10];
            piStack_84 = *(int **)(uStack_6c + 0x34);
            piStack_80 = *(int **)(piVar15[0x3a] + (int)piStack_74);
            iVar13 = *piStack_80;
            pcStack_3c = "USB_LOW_SPEED_CONNECT";
            uStack_38 = 0;
            printk(&DAT_c07714f4,"hub_port_connect");
            if (*(int *)(piVar15[-10] + 0x30) == 0) {
              if (*(int *)(piStack_84[0x27] + 0x60) == 0) {
                printk(&DAT_c0771510);
              }
              else {
                printk(&DAT_c0771500);
              }
              if (*piStack_84 == 0x10) goto LAB_c05bd6a6;
              puStack_7c = (undefined4 *)(*(int *)(*piStack_84 + -0xc) + -1);
              printk(&DAT_c0771520,puStack_7c);
            }
            else {
LAB_c05bd6a6:
              puStack_7c = (undefined4 *)0x0;
            }
            if (iVar13 != 0) {
              iVar6 = piStack_84[0x28];
              if (((iVar6 != 0) && (*(int *)(uStack_6c + 0x30) == 0)) &&
                 (*(code **)(iVar6 + 0x50) != (code *)0x0)) {
                (**(code **)(iVar6 + 0x50))(iVar6,*(undefined4 *)(iVar13 + 0x1c));
              }
              usb_disconnect(piStack_80);
            }
            if (uStack_68 == 0) {
              _clear_bit(uVar17,piVar15 + 4);
              if (((uint)piStack_70 & 3) != 0) goto LAB_c05bd3a6;
              ppcVar2 = (char **)0xffffffed;
              goto LAB_c05bd3ec;
            }
            if ((int)piStack_70 << 0x1f < 0) {
              piStack_74 = piVar15 + 4;
              _clear_bit(uVar17);
              if (((uint)piStack_70 & 3) == 0) {
                ppcVar2 = (char **)0xffffffed;
                piVar9 = piStack_74;
                goto LAB_c05bd738;
              }
LAB_c05bd3a6:
              ppcVar2 = (char **)hub_port_debounce(piVar14,uVar17,0);
              if ((int)ppcVar2 < 0) {
                if (((ppcVar2 != (char **)0xffffffed) && (puVar18[0x57] != uVar17)) &&
                   (iVar4 = __printk_ratelimit("hub_port_connect"), iVar4 != 0)) {
                  dev_err(piStack_80 + 2,"connect-debounce failed\n");
                }
                puVar18[0x57] = uVar17;
                puStack_78 = (undefined4 *)((uint)puStack_78 & 0xfffe);
              }
              else {
                puStack_78 = (undefined4 *)((uint)ppcVar2 & 0xffff);
                if ((int)ppcVar2 << 0x1f < 0) {
                  piVar9 = piVar15 + 4;
                  goto LAB_c05bd738;
                }
              }
LAB_c05bd3ec:
              printk(&DAT_c0771550);
              if (((*(int *)(piVar15[-10] + 0x30) == 0) && ((char)piStack_84[0x60] == '\0')) &&
                 ((*(char *)(puStack_7c + -0xfded67a) == '\0' &&
                  (*(char *)((int)piStack_84 + 0x182) != '\0')))) {
                printk(&DAT_c0771574,"hub_port_connect",0x15f3);
                iVar4 = (int)puStack_7c * 0xc + -0x3f7b5ab4;
                mutex_lock(iVar4);
                *(undefined1 *)((int)piStack_84 + 0x182) = 0;
                *(undefined1 *)(puStack_7c + -0xfded6a7) = 0;
                mutex_unlock(iVar4);
                *(uint *)piStack_84[0x4e] = *(uint *)piStack_84[0x4e] | 0x10;
                __wake_up(piStack_84 + 0x4c,1,1,0);
              }
              if ((piVar14 != (int *)0x0) && (-1 < (int)((uint)*(ushort *)(piVar15[9] + 3) << 0x1e))
                 ) {
                if (*(char *)(piVar15[-10] + 0x1ae) == '\x03') {
                  iVar4 = (int)puStack_78 << 0x16;
                }
                else {
                  iVar4 = (int)puStack_78 << 0x17;
                }
                if ((-1 < iVar4) && (piStack_80[0x50] == 0)) {
                  set_port_feature(uStack_6c,uVar17,8);
                }
              }
              if (-1 < (int)puStack_78 << 0x1e) goto LAB_c05bd59a;
              goto LAB_c05bd492;
            }
            if (((uint)piStack_70 & 3) != 0) goto LAB_c05bd3a6;
            piVar9 = piVar15 + 4;
            ppcVar2 = (char **)0xffffffed;
LAB_c05bd738:
            if (((uint)piVar9[iVar4] >> uVar19 & 1) != 0) goto LAB_c05bd3ec;
            piVar9 = *(int **)(piVar15[-10] + 0x30);
            if (*(char *)(piVar15[-10] + 0x1ae) == '\x03') {
              uStack_58 = 0x96;
            }
            else {
              uStack_58 = 100;
            }
            if (piVar9 == (int *)0x0) {
              uVar19 = (int)puStack_7c + 6;
              puVar20 = puStack_7c + 2;
              piStack_74 = (int *)((int)puStack_7c * 0xc + -0x3f7b5ab4);
              piStack_70 = piVar9;
              mutex_lock();
              puVar11 = puStack_7c;
              *(undefined1 *)((int)piStack_84 + 0x182) = 1;
              *(undefined1 *)(puStack_7c + -0xfded6a7) = 1;
              mutex_unlock(piStack_74);
              pcVar16 = pcStack_a4;
              *(char *)(puVar11 + -0xfded67a) = (char)piStack_70;
              *(char *)(piStack_84 + 0x60) = (char)piStack_70;
              uVar10 = *(uint *)(iStack_88 + 0xc) >> (uVar19 & 0xff);
              uVar5 = *(uint *)(iStack_88 + 0xc) >> ((uint)puVar20 & 0xff);
              while (((uVar10 & 1) == 0 || ((uVar5 & 1) == 0))) {
                msleep(5);
                uVar10 = *(uint *)(iStack_88 + 0xc) >> (uVar19 & 0xff);
                uVar5 = *(uint *)(iStack_88 + 0xc) >> ((uint)puVar20 & 0xff);
              }
              pcStack_a4 = pcVar16;
              printk(&DAT_c0771598,"hub_port_connect",0x1626,*(undefined4 *)(iStack_88 + 0xc));
              pcVar12 = *(code **)(piStack_84[0x27] + 0xb4);
              if (pcVar12 != (code *)0x0) goto LAB_c05bd7f4;
LAB_c05bd9fa:
              if (*(int *)(piVar15[-10] + 0x30) != 0) goto LAB_c05bd85e;
              piStack_84[0x52] = uVar17;
              piStack_84[0x53] = (int)puStack_78;
              piVar9 = *(int **)(piVar15[-10] + 0x34);
              iVar4 = *(int *)(*piVar9 + -0xc);
              if ((*(int *)(piVar9[0x27] + 0x60) == 0) || (*(char *)(iVar4 + -0x3f7b5f41) == '\0'))
              {
                iVar13 = *(int *)((iVar4 + -1) * 4 + -0x3f7b5f54);
                *(undefined1 *)(iVar4 + -0x3f7b5f41) = 0;
                puStack_78 = (undefined4 *)(iVar4 + -1);
                printk(&DAT_c0771614,"hs_first_start" + iVar13 * 0x1e);
                iVar4 = *(int *)((int)puStack_78 * 4 + -0x3f7b5f54);
                if (iVar4 == 4) {
                  set_enum_retry_status(puStack_78,5);
                }
                else if (iVar4 < 5) {
                  if (iVar4 == 0) {
                    set_enum_retry_status(puStack_78,1);
                  }
                  else {
                    if (iVar4 != 2) goto LAB_c05bdaaa;
                    set_enum_retry_status(puStack_78,3);
                  }
                }
                else {
LAB_c05bdaaa:
                  printk(&DAT_c0771628,puStack_78);
                }
                piVar9[0x59] = *(int *)(uStack_8c + 0xc);
                *(undefined1 *)(piVar9[0x55] + (int)puStack_78) = 1;
                *(undefined1 *)((int)puStack_78 + -0x3f7b59d0) = 0;
LAB_c05bd85e:
                puStack_50 = &DAT_c077167c;
                piStack_70 = (int *)0x0;
                ppcVar2 = (char **)0x0;
                *(undefined1 *)((int)piStack_84 + 0x151) = 0;
                puStack_4c = &DAT_c07716a0;
                uStack_68 = uStack_6c;
                puStack_78 = puVar18;
                piStack_74 = piVar21;
LAB_c05bd88c:
                piVar9 = (int *)usb_alloc_dev(uStack_68,*(undefined4 *)(uStack_68 + 0x34),uVar17);
                piVar21 = piStack_74;
                puVar18 = puStack_78;
                if (piVar9 == (int *)0x0) {
                  dev_err(piStack_80 + 2,"couldn\'t allocate usb_device\n");
                  goto LAB_c05bd492;
                }
                usb_set_device_state(piVar9,2);
                *(short *)(piVar9 + 0x93) = (short)piVar15[0x14];
                *(char *)((int)piVar9 + 0x24f) = *(char *)(uStack_68 + 0x24f) + '\x01';
                if (*(int *)(piVar15[-10] + 0x30) == 0) {
                  uVar5 = (*(byte *)(*(int *)(piVar15[-10] + 0x34) + 0xac) & 0x3f) >> 5;
                }
                else {
                  uVar5 = 0;
                }
                iVar4 = piVar9[0xd];
                *(byte *)(piVar9 + 0x94) = *(byte *)(piVar9 + 0x94) & 0xdf | (byte)(uVar5 << 5);
                if (*(char *)(piVar15[-10] + 0x1ae) == '\x03') {
                  iVar13 = 5;
                }
                else {
                  iVar13 = 0;
                }
                piVar9[7] = iVar13;
                mutex_lock(iVar4 + 0x18);
                if ((int)((uint)*(byte *)(piVar9 + 0x94) << 0x1a) < 0) {
                  pcVar16 = (char *)(*(byte *)((int)piVar9 + 0x24e) + 1);
                  if ((int)((*(uint *)(iVar4 + 0x24 + ((int)pcVar16 >> 5) * 4) >>
                            ((uint)pcVar16 & 0x1f)) << 0x1f) < 0) {
                    /* WARNING: Does not return */
                    pcVar12 = (code *)software_udf(2,0xc05bd9ec);
                    (*pcVar12)();
                  }
                }
                else {
                  pcVar16 = (char *)_find_next_zero_bit_le
                                              (iVar4 + 0x24,0x80,*(undefined4 *)(iVar4 + 0x14));
                  if (0x7f < (int)pcVar16) {
                    pcVar16 = (char *)_find_next_zero_bit_le(iVar4 + 0x24,0x80,1);
                  }
                  if ((int)pcVar16 < 0x7f) {
                    pcVar7 = pcVar16 + 1;
                  }
                  else {
                    pcVar7 = (char *)0x1;
                  }
                  *(char **)(iVar4 + 0x14) = pcVar7;
                }
                if ((int)pcVar16 < 0x80) {
                  pcStack_54 = pcVar16;
                  _set_bit(pcVar16,iVar4 + 0x24);
                  *piVar9 = (int)pcStack_54;
                }
                mutex_unlock(iVar4 + 0x18);
                if (0 < *piVar9) {
                  piVar21 = piStack_80 + 0x55;
                  printk(puStack_50,"hub_port_connect",0x1662);
                  mutex_lock(piVar21);
                  ppcVar2 = (char **)hub_port_init(piVar14,piVar9,uVar17,piStack_70);
                  mutex_unlock(piVar21);
                  pcStack_54 = &DAT_c084a0a8;
                  ppcStack_b0 = ppcVar2;
                  printk(puStack_4c,"hub_port_connect",0x1667,ppcVar2);
                  if (DAT_c084a0a8 == '\0') {
                    if (-1 < (int)ppcVar2) goto LAB_c05bdd14;
LAB_c05bdcea:
                    usb_ep0_reinit(piVar9);
                    release_devnum(piVar9);
                    iVar4 = piVar9[0xd];
                    pcVar12 = *(code **)(*(int *)(iVar4 + 0x9c) + 0x70);
                    if ((pcVar12 != (code *)0x0) && (piVar9[0xc] != 0)) goto LAB_c05bdba0;
                    goto LAB_c05bdba4;
                  }
                  if (-1 < (int)ppcVar2) {
LAB_c05bdd14:
                    if (piVar9[0x9c] << 0x19 < 0) {
LAB_c05bdd1c:
                      msleep(2000);
                    }
                    if (((char)piVar9[0x6b] != '\t') || (uStack_58 < *(ushort *)(piVar9 + 0x93)))
                    goto LAB_c05bddb4;
                    ppcVar2 = (char **)usb_get_status(piVar9,0,0,&uStack_3e);
                    if (ppcVar2 == (char **)0x0) {
                      if ((int)((uint)uStack_3e << 0x1f) < 0) goto LAB_c05bddb4;
                      dev_err(piVar9 + 0x1c,"can\'t connect bus-powered hub to this port\n");
                      if ((int)((uint)*(byte *)(piVar15 + 0x16) << 0x1a) < 0) {
                        *(undefined1 *)((int)piVar15 + uVar17 + 0x58) = 4;
                        ppcVar2 = (char **)0xffffff95;
                        queue_delayed_work_on(1,DAT_c0800850,piVar15 + 0x1e,0);
                      }
                      else {
                        ppcVar2 = (char **)0xffffff95;
                      }
                    }
LAB_c05bdd4a:
                    hub_port_disable(piVar14,uVar17,1);
                    goto LAB_c05bdcea;
                  }
                  if ((char)piVar9[0x6b] != '\x1f') goto LAB_c05bdcea;
                  if (piVar9[0x9c] << 0x19 < 0) goto LAB_c05bdd1c;
LAB_c05bddb4:
                  mutex_lock(&DAT_c0825178);
                  disableIRQinterrupts();
                  if (*(int *)(uStack_68 + 0x18) == 0) {
                    ppcVar2 = (char **)0xffffff95;
                  }
                  else {
                    ppcVar2 = (char **)0x0;
                    *piStack_80 = (int)piVar9;
                  }
                  enableIRQinterrupts();
                  mutex_unlock(&DAT_c0825178);
                  if (ppcVar2 != (char **)0x0) goto LAB_c05bdd4a;
                  ppcVar2 = (char **)usb_new_device(piVar9);
                  piVar21 = piStack_74;
                  puVar18 = puStack_78;
                  if (ppcVar2 != (char **)0x0) {
                    mutex_lock(&DAT_c0825178);
                    disableIRQinterrupts();
                    *piStack_80 = 0;
                    enableIRQinterrupts();
                    mutex_unlock(&DAT_c0825178);
                    goto LAB_c05bdd4a;
                  }
                  iVar4 = piStack_84[0x28];
                  if ((iVar4 != 0) &&
                     ((*(int *)(uStack_6c + 0x30) == 0 && (*(code **)(iVar4 + 0x4c) != (code *)0x0))
                     )) {
                    (**(code **)(iVar4 + 0x4c))(iVar4,piVar9[7]);
                  }
                  pcVar16 = pcStack_a4;
                  ppcVar2 = (char **)(*(byte *)(piVar15 + 0x16) & 1);
                  if ((*(byte *)(piVar15 + 0x16) & 1) != 0) {
                    puStack_78 = (undefined4 *)piVar15[-10];
                    piStack_74 = (int *)0x1;
                    pcStack_a4 = "%dmA is over %umA budget!\n";
                    ppcVar2 = (char **)((uint)*(ushort *)(puStack_78 + 0x93) -
                                       (uint)*(byte *)(piVar15[9] + 6));
                    iVar4 = puStack_78[0x9b];
                    piStack_70 = piVar9;
                    for (uVar5 = 1; piVar9 = piStack_70, (int)uVar5 <= iVar4; uVar5 = uVar5 + 1) {
                      piVar9 = *(int **)(piVar15[0x3a] + uVar5 * 4 + -4);
                      iVar13 = *piVar9;
                      if (iVar13 != 0) {
                        if (*(char *)(iVar13 + 0x1ae) == '\x03') {
                          piVar8 = (int *)0x96;
                        }
                        else {
                          piVar8 = (int *)0x64;
                        }
                        if (*(int *)(iVar13 + 0x1c4) == 0) {
                          if ((uVar5 == *(byte *)(*(int *)(iVar13 + 0x34) + 0xe)) &&
                             (puStack_78[0xc] == 0)) {
                            piVar8 = (int *)&DAT_00000008;
                          }
                        }
                        else {
                          if (*(uint *)(iVar13 + 0x1c) < 5) {
                            iVar6 = 2;
                          }
                          else {
                            iVar6 = 8;
                          }
                          piVar8 = (int *)(iVar6 * (uint)*(byte *)(*(int *)(iVar13 + 0x1c4) + 8));
                        }
                        if ((int *)piVar15[0x14] < piVar8) {
                          piStack_74 = piVar8;
                          dev_warn(piVar9 + 2);
                          iVar4 = puStack_78[0x9b];
                          piVar8 = piStack_74;
                        }
                        ppcVar2 = (char **)((int)ppcVar2 - (int)piVar8);
                      }
                    }
                    pcStack_a4 = pcVar16;
                    if ((int)ppcVar2 < 0) {
                      dev_warn(piVar15[-0xb],"%dmA over power budget!\n",-(int)ppcVar2);
                      ppcVar2 = (char **)0x0;
                    }
                  }
                  uVar1 = _DAT_c084a0c8;
                  if (_DAT_c084a0c4 == 0) {
                    if ((short)piVar9[0x6c] == 0x1a0a) {
                      uVar1 = *(ushort *)((int)piVar9 + 0x1b2);
                      goto LAB_c05be02e;
                    }
                  }
                  else {
                    *(undefined2 *)(piVar9 + 0x6c) = 0x1a0a;
                    _DAT_c084a0c4 = 0;
                    *(ushort *)((int)piVar9 + 0x1b2) = uVar1;
LAB_c05be02e:
                    if ((uVar1 - 0x106 < 3) || (uVar1 - 0x101 < 4)) {
                      iVar4 = kthread_create_on_node(0xc05bbb45,piVar9,0xffffffff,"usb_logo_test");
                      piVar15[0x3b] = iVar4;
                      wake_up_process();
                      printk(&DAT_c0771740,(short)piVar9[0x6c],*(undefined2 *)((int)piVar9 + 0x1b2))
                      ;
                    }
                  }
                  if (((*(ushort *)((int)piVar9 + 0x1aa) < 0x200) ||
                      (puStack_78 = (undefined4 *)piVar9[7], puStack_78 != (undefined4 *)0x2)) ||
                     (_DAT_c084a0bc == 0)) {
                    if (*(int *)(piVar15[-10] + 0x30) != 0) goto LAB_c05be0e2;
                    if (*(char *)(puStack_7c + -0xfded674) == '\0') {
                      piVar9 = *(int **)(piVar15[-10] + 0x34);
                      iVar4 = *(int *)(*piVar9 + -0xc);
                      piVar9[0x59] = 0;
                      iVar13 = iVar4 + -1;
                      piVar9[0x52] = 0;
                      *(undefined1 *)(piVar9[0x55] + iVar13) = 0;
                      *(undefined1 *)(iVar4 + -0x3f7b59d1) = 0;
                      set_enum_retry_status(iVar13);
                      goto LAB_c05be0be;
                    }
                    if ((*(code **)(piStack_84[0x27] + 100) == (code *)0x0) ||
                       (iVar4 = (**(code **)(piStack_84[0x27] + 100))(piStack_84,uVar17), iVar4 == 0
                       )) goto LAB_c05bdc5e;
                    goto LAB_c05bd492;
                  }
                  piStack_80 = (int *)(piVar9[0x9c] & 0x100);
                  if ((piStack_80 == (int *)0x0) &&
                     (iVar4 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0), iVar4 != 0)) {
                    ppcStack_b0 = (char **)&DAT_0000000a;
                    iVar13 = usb_get_descriptor(piVar9,6,piStack_80,iVar4);
                    if (iVar13 == 10) {
                      _dev_info(piVar9 + 0x1c,
                                "not running at top speed; connect to a high speed hub\n");
                      if ((int)((uint)*(byte *)(piVar15 + 0x16) << 0x1a) < 0) {
                        *(char *)((int)piVar15 + uVar17 + 0x58) = (char)puStack_78;
                        queue_delayed_work_on(1,DAT_c0800850,piVar15 + 0x1e,piStack_80);
                      }
                      if (*(int *)(piVar15[-10] + 0x30) == 0) {
                        piVar9 = *(int **)(piVar15[-10] + 0x34);
                        piStack_80 = (int *)(*(int *)(*piVar9 + -0xc) + -1);
                        printk(&DAT_c0771614,
                               "hs_first_start" + *(int *)((int)piStack_80 * 4 + -0x3f7b5f54) * 0x1e
                              );
                        if ((*(char *)(puVar18 + 0x58) != '\0') && (_DAT_c084a0f4 << 0x1d < 0)) {
                          if ((*(int *)((int)piStack_80 * 4 + -0x3f7b5f54) == 1) &&
                             (*pcStack_54 == '\0')) {
                            printk(&DAT_c07717a0);
                            set_enum_retry_status(piStack_80,2);
                            reset_usb_powerx(piVar9,500);
                          }
                          else {
                            set_enum_retry_status(piStack_80,0);
                          }
                        }
                        piVar9[0x52] = 0;
                        piVar9[0x59] = 0;
                        *(undefined1 *)(piVar9[0x55] + (int)piStack_80) = 0;
                        *(undefined1 *)(piStack_80 + -0xfded674) = 0;
                      }
                    }
                    kfree(iVar4);
                  }
LAB_c05be0be:
                  if (*(int *)(piVar15[-10] + 0x30) == 0) {
                    *(int *)((int)puStack_7c * 4 + -0x3f7b5f34) =
                         *(int *)((int)puStack_7c * 4 + -0x3f7b5f34) + 1;
                    printk(&DAT_c07717c8);
                  }
LAB_c05be0e2:
                  if (*(char *)((int)piStack_84 + 0x151) == '\0') {
                    *(undefined1 *)(piStack_84 + 0x54) = 0;
                  }
                  *(undefined1 *)((int)piStack_84 + 0x151) = 0;
                  printk(&DAT_c07717f0);
                  printk(&DAT_c077180c);
                  printk(&DAT_c07717f0);
                  goto LAB_c05bd59a;
                }
                usb_ep0_reinit(piVar9);
                release_devnum(piVar9);
                piVar21 = piStack_74;
                puVar18 = puStack_78;
                iVar4 = piVar9[0xd];
                pcVar12 = *(code **)(*(int *)(iVar4 + 0x9c) + 0x70);
                if ((pcVar12 == (code *)0x0) || (piVar9[0xc] == 0)) {
                  usb_put_dev(piVar9);
                  if ((*(int *)(piVar15[-10] + 0x30) == 0) &&
                     (pcVar12 = *(code **)(piStack_84[0x27] + 100), pcVar12 != (code *)0x0)) {
                    ppcVar2 = (char **)0xffffff95;
                    goto LAB_c05bdd8e;
                  }
                  ppcVar2 = (char **)0xffffff95;
                  goto LAB_c05bd492;
                }
                ppcVar2 = (char **)0xffffff95;
LAB_c05bdba0:
                (*pcVar12)(iVar4,piVar9);
LAB_c05bdba4:
                usb_put_dev(piVar9);
                if ((ppcVar2 != (char **)0xffffff95) && (ppcVar2 != (char **)0xfffffdf4))
                goto code_r0xc05bdbbe;
                goto LAB_c05bdc38;
              }
              iVar13 = piVar9[0x53];
              *(undefined1 *)(iVar4 + -0x3f7b5f41) = 0;
              if (iVar13 << 0x1e < 0) {
                hub_port_disable(piVar14,piVar9[0x52],1);
              }
              printk(&DAT_c07715ec);
              (**(code **)(piVar9[0x27] + 0x60))(piVar9,piVar9[0x52]);
            }
            else {
              pcVar12 = *(code **)(piStack_84[0x27] + 0xb4);
              if (pcVar12 == (code *)0x0) goto LAB_c05bd85e;
LAB_c05bd7f4:
              piVar9 = piStack_84;
              iVar4 = (*pcVar12)(piStack_84);
              if ((*(int *)(piVar9[0x27] + 0x60) != 0) || (-1 < iVar4 << 0x16)) goto LAB_c05bd9fa;
              printk(&DAT_c07715c0);
              kobject_uevent_env(&DAT_c0825e00,2,&pcStack_3c);
            }
            goto LAB_c05bd59a;
          }
          goto LAB_c05bd0be;
        }
        goto LAB_c05bce56;
      }
      goto LAB_c05bce64;
    }
    goto LAB_c05bccee;
  }
  goto LAB_c05bccf4;
code_r0xc05bdbbe:
  if ((int *)(uint)(*(char *)(puStack_78 + 0x53) != '\0') == piStack_70) {
    _dev_info(piStack_80 + 2,"attempt power cycle\n");
    uVar5 = uStack_68;
    usb_hub_set_port_power(uStack_68,piVar14,uVar17,0);
    uVar10 = (uint)*(byte *)(piVar15[9] + 5) << 1;
    if (uVar10 < 100) {
      uVar10 = 100;
    }
    msleep(uVar10 << 1);
    usb_hub_set_port_power(uVar5,piVar14,uVar17,1);
    uVar5 = (uint)*(byte *)(piVar15[9] + 5) << 1;
    if (uVar5 < 100) {
      uVar5 = 100;
    }
    msleep(uVar5);
  }
  piStack_70 = (int *)((int)piStack_70 + 1);
  if (*(char *)(puStack_78 + 0x53) == '\0') {
    iVar4 = 2;
  }
  else {
    iVar4 = 4;
  }
  if (iVar4 <= (int)piStack_70) goto LAB_c05bdc38;
  goto LAB_c05bd88c;
LAB_c05bdc38:
  puVar18 = puStack_78;
  piVar21 = piStack_74;
  if ((*(int *)(piVar15[-10] + 0x30) == 0) &&
     (pcVar12 = *(code **)(piStack_84[0x27] + 100), pcVar12 != (code *)0x0)) {
LAB_c05bdd8e:
    iVar4 = (*pcVar12)(piStack_84,uVar17);
    if (iVar4 == 0) goto LAB_c05bdc4e;
  }
  else {
LAB_c05bdc4e:
    if ((ppcVar2 != (char **)0xffffff95) && (ppcVar2 != (char **)0xffffffed)) {
LAB_c05bdc5e:
      dev_err(piStack_80 + 2,"unable to enumerate USB device\n");
    }
  }
LAB_c05bd492:
  printk(&DAT_c0771860,"hub_port_connect",0x1728,ppcVar2);
  hub_port_disable(piVar14,uVar17,1);
  if ((*(int *)(piVar15[-10] + 0x30) != 0) ||
     (piStack_80 = (int *)(uint)*(byte *)(puStack_7c + -0xfded674), piStack_80 != (int *)0x0))
  goto LAB_c05bd576;
  piVar9 = *(int **)(piVar15[-10] + 0x34);
  iVar4 = *(int *)(*piVar9 + -0xc);
  if ((*(int *)(piVar9[0x27] + 0x60) != 0) &&
     ((pcVar12 = *(code **)(piVar9[0x27] + 0xb4), pcVar12 != (code *)0x0 &&
      (iVar13 = (*pcVar12)(piVar9), iVar13 << 0x12 < 0)))) {
    piStack_80 = (int *)0x1;
    printk(&DAT_c0771884);
  }
  iVar4 = iVar4 + -1;
  printk(&DAT_c0771614,"hs_first_start" + *(int *)(iVar4 * 4 + -0x3f7b5f54) * 0x1e);
  if (*(char *)(puVar18 + 0x58) == '\0') {
    printk(&DAT_c07718f0);
    if (*(int *)(piVar9[0x27] + 0x60) != 0) {
      puVar3 = &DAT_c077191c;
LAB_c05bd92a:
      printk(puVar3);
      (**(code **)(piVar9[0x27] + 0x60))(piVar9,piVar9[0x52]);
    }
  }
  else {
    iVar13 = *(int *)(iVar4 * 4 + -0x3f7b5f54);
    if (iVar13 == 5) {
      if (piStack_80 != (int *)0x0) {
        set_enum_retry_status(iVar4,4);
        goto LAB_c05bd566;
      }
    }
    else {
      if (5 < iVar13) {
LAB_c05bd558:
        printk(&DAT_c0771628,iVar4);
        goto LAB_c05bd566;
      }
      if (iVar13 == 1) {
        if (DAT_c084a0a8 == '\0') {
          printk(&DAT_c07718ac);
          set_enum_retry_status(iVar4,2);
          reset_usb_powerx(piVar9,500);
          goto LAB_c05bd566;
        }
      }
      else if (iVar13 != 3) goto LAB_c05bd558;
      if (*(int *)(piVar9[0x27] + 0x60) != 0) {
        set_enum_retry_status(iVar4,4);
        puVar3 = &DAT_c07718d4;
        goto LAB_c05bd92a;
      }
    }
    set_enum_retry_status(iVar4,0);
  }
LAB_c05bd566:
  piVar9[0x52] = 0;
  piVar9[0x59] = 0;
  *(undefined1 *)(piVar9[0x55] + iVar4) = 0;
LAB_c05bd576:
  if (*(char *)((int)piStack_84 + 0x151) == '\0') {
    *(undefined1 *)(piStack_84 + 0x54) = 0;
  }
  *(undefined1 *)((int)piStack_84 + 0x151) = 0;
  printk(&DAT_c0771944,"hub_port_connect");
LAB_c05bd59a:
  mutex_lock(piStack_64);
  printk(&DAT_c0771950,"hub_port_connect_change");
LAB_c05bd0be:
  mutex_unlock(iStack_5c);
  __pm_runtime_idle(iStack_60,4);
  uVar5 = piVar21[0x9b];
LAB_c05bce56:
  uVar17 = uVar17 + 1;
  bVar22 = uVar5 <= uVar17;
  if ((int)uVar5 < (int)uVar17) goto code_r0xc05bce5e;
  goto LAB_c05bce14;
code_r0xc05bce5e:
  pcVar16 = pcStack_a4;
  piVar9 = piStack_94;
LAB_c05bce64:
  disableIRQinterrupts();
  uVar5 = piVar15[2];
  piVar15[2] = uVar5 & 0xfffffffe;
  if ((int)(uVar5 << 0x1f) < 0) {
    iVar4 = hub_hub_status(piVar14,&uStack_46,&uStack_44);
    if (iVar4 < 0) {
      dev_err(iStack_90,"get_hub_status failed\n");
    }
    else {
      uVar5 = (uint)uStack_44;
      if ((int)(uVar5 << 0x1f) < 0) {
        clear_hub_feature(piVar21,0);
        if ((uStack_46 & 1) == 0) {
          *(byte *)(piVar15 + 0x16) = *(byte *)(piVar15 + 0x16) & 0xfe | (byte)uStack_46 & 1;
        }
        else {
          *(byte *)(piVar15 + 0x16) = *(byte *)(piVar15 + 0x16) | 1;
        }
        uVar5 = (uint)uStack_44;
      }
      if ((int)(uVar5 << 0x1e) < 0) {
        uStack_3e = 0;
        clear_hub_feature(piVar21,1);
        msleep(500);
        hub_power_on(piVar14,1);
        hub_hub_status(piVar14,&uStack_3e,&pcStack_3c);
        if ((int)((uint)uStack_3e << 0x1e) < 0) {
          dev_err(iStack_90,"over-current condition\n");
        }
      }
    }
  }
LAB_c05bccee:
  usb_autopm_put_interface_no_suspend(pcVar16);
LAB_c05bccf4:
  mutex_unlock(piStack_98);
  usb_autopm_put_interface(pcVar16);
  HintPreloadData(piVar9);
  do {
    ExclusiveAccess(piVar9);
    iVar4 = *piVar9;
    bVar22 = (bool)hasExclusiveAccess(piVar9);
  } while (!bVar22);
  *piVar9 = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    hub_release(piVar9);
  }
  if (*(int *)(piVar15[-10] + 0x30) == 0) {
    piVar9 = *(int **)(piVar15[-10] + 0x34);
    iVar4 = *(int *)(*piVar9 + -0xc);
    iVar13 = iVar4 + -1;
    if (*(char *)(iVar4 + -0x3f7b59d1) != '\0') {
      *(undefined1 *)(iVar4 + -0x3f7b5f41) = 1;
      printk(&DAT_c0771974);
      down(&DAT_c084a590 + iVar13 * 0xc);
      if (*(int *)(piVar9[0x27] + 0x60) != 0) {
        printk(&DAT_c07719ac);
        (**(code **)(piVar9[0x27] + 0x60))(piVar9,piVar9[0x52]);
      }
      printk(&DAT_c0771614,"hs_first_start" + *(int *)(iVar13 * 4 + -0x3f7b5f54) * 0x1e);
      iVar6 = *(int *)(iVar13 * 4 + -0x3f7b5f54);
      if (iVar6 == 1) {
        set_enum_retry_status(iVar13,0);
      }
      else if (iVar6 == 3) {
        set_enum_retry_status(iVar13,4);
      }
      else {
        printk(&DAT_c07719d4,iVar13);
      }
      piVar9[0x52] = 0;
      piVar9[0x59] = 0;
      *(undefined1 *)(piVar9[0x55] + iVar13) = 0;
      *(undefined1 *)(iVar4 + -0x3f7b59d1) = 0;
    }
  }
  goto LAB_c05bcd2a;
}
