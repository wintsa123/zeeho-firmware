// 功能：功能未能确认；USB 设备的添加路径（usb_add_hcd），调用 _dev_info、hcd_buffer_create、mutex_lock。
// 名称：usb_add_hcd
// 地址：0xc05bf988
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05bfa28) */

int usb_add_hcd(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  int extraout_r2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  bool bVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  byte bVar17;
  byte bVar18;
  uint in_cpsr;
  uint uVar19;
  int iStack_24;

  _dev_info(*param_1,"%s\n",param_1[0x14]);
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1a) < 0) {
    disableIRQinterrupts();
    param_1[0x2a] = param_1[0x2a] & 0xfffffeff;
  }
  else {
    disableIRQinterrupts();
    param_1[0x2a] = param_1[0x2a] | 0x100;
  }
  disableIRQinterrupts();
  param_1[0x2a] = param_1[0x2a] | 1;
  disableIRQinterrupts();
  param_1[0x2a] = param_1[0x2a] | 0x80;
  uVar9 = in_cpsr & 0xffffff00;
  bVar17 = (in_cpsr >> 0x1b & 1) != 0;
  iVar1 = hcd_buffer_create(param_1,extraout_r1,
                            (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3
                                         | ((in_cpsr >> 0x1d & 1) != 0) << 2 |
                                         ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                                        (in_cpsr >> 0x1b & 1) != 0) << 0x1b);
  if (iVar1 != 0) goto LAB_c05bfa06;
  mutex_lock(&DAT_c082520c);
  iVar1 = idr_alloc(0xc084a0dc,param_1,1,0x40,0x24000c0);
  if (iVar1 < 0) {
    iVar1 = -7;
    printk(&DAT_c0771d78,"usbcore");
    mutex_unlock(&DAT_c082520c);
  }
  else {
    param_1[1] = iVar1;
    mutex_unlock(&DAT_c082520c);
    usb_notify_add_bus(param_1);
    _dev_info(*param_1,"new USB bus registered, assigned bus number %d\n",param_1[1]);
    iStack_24 = usb_alloc_dev(0,param_1,0);
    if (iStack_24 == 0) {
      iVar1 = -0xc;
      dev_err(*param_1,"unable to allocate root hub\n");
    }
    else {
      mutex_lock(&DAT_c0825178);
      param_1[0xd] = iStack_24;
      mutex_unlock(&DAT_c0825178);
      iVar4 = param_1[0x15];
      iVar1 = iStack_24;
      if (iVar4 == 0x30) {
        cVar15 = '\0';
        *(undefined4 *)(iStack_24 + 0x1c) = 4;
LAB_c05bfada:
        *(byte *)(iVar1 + 0xc4) = *(byte *)(iVar1 + 0xc4) | 1;
        disableIRQinterrupts();
        param_1[0x2a] = param_1[0x2a] | 0x20;
        uVar9 = uVar9 & 0xffffff00;
        if ((*(code **)(param_1[0x27] + 0x14) == (code *)0x0) ||
           (iVar1 = (**(code **)(param_1[0x27] + 0x14))
                              (param_1,extraout_r1_00,
                               (uint)(byte)(cVar15 << 3 | 4U | bVar17) << 0x1b), -1 < iVar1)) {
          param_1[0x32] = (int)(param_1 + 0x32);
          param_1[0x33] = (int)(param_1 + 0x32);
          *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 2;
          tasklet_init(param_1 + 0x34,0xc05bf03d,param_1 + 0x31);
          param_1[0x3b] = (int)(param_1 + 0x3b);
          param_1[0x3c] = (int)(param_1 + 0x3b);
          tasklet_init(param_1 + 0x3d,0xc05bf03d,param_1 + 0x3a);
          puVar5 = (undefined4 *)param_1[0x27];
          if (((int *)param_1[0x46] == (int *)0x0 || param_1 == (int *)param_1[0x46]) &&
             (param_2 != 0)) {
            if (puVar5[3] == 0) {
              param_1[0x2c] = 0;
              if (param_1[0x2e] != 0) {
                pcVar7 = "io mem";
                if ((puVar5[4] & 1) == 0) {
                  pcVar7 = "io base";
                }
                _dev_info(*param_1,"%s 0x%08llx\n",pcVar7,"io base",param_1[0x2e],0);
                puVar5 = (undefined4 *)param_1[0x27];
              }
            }
            else {
              snprintf((char *)(param_1 + 0x16),0x18,"%s:usb%d",(char *)*puVar5,param_1[1]);
              iVar1 = request_threaded_irq(param_2,0xc05bed89,0,param_3,param_1 + 0x16,param_1);
              if (iVar1 != 0) {
                dev_err(*param_1,"request interrupt %d failed\n",param_2);
                goto LAB_c05bfc70;
              }
              param_1[0x2c] = param_2;
              pcVar7 = "io base";
              if ((*(uint *)(param_1[0x27] + 0x10) & 1) != 0) {
                pcVar7 = "io mem";
              }
              _dev_info(*param_1,"irq %d, %s 0x%08llx\n",param_2,pcVar7,param_1[0x2e],0);
              puVar5 = (undefined4 *)param_1[0x27];
            }
          }
          param_1[0x4b] = 1;
          iVar1 = (*(code *)puVar5[6])(param_1);
          if (iVar1 < 0) {
            dev_err(*param_1,"startup error %d\n",iVar1);
          }
          else {
            puVar5 = (undefined4 *)param_1[0xd];
            iVar4 = *param_1;
            *puVar5 = 1;
            *(undefined4 *)(puVar5[0xd] + 0x14) = 2;
            __memzero(puVar5[0xd] + 0x24,0x10);
            disableIRQinterrupts();
            *(uint *)(puVar5[0xd] + 0x24) = *(uint *)(puVar5[0xd] + 0x24) | 2;
            uVar19 = uVar9 & 0xffffff00;
            bVar17 = (uVar9 >> 0x1b & 1) != 0;
            usb_set_device_state(puVar5,6);
            mutex_lock(&DAT_c082520c);
            *(undefined2 *)(puVar5 + 0xf) = 0x40;
            iVar1 = usb_get_device_descriptor(puVar5,0x12);
            if (iVar1 == 0x12) {
              uVar9 = uVar19;
              if (*(ushort *)((int)puVar5 + 0x1aa) < 0x201) {
LAB_c05bfcc2:
                iVar1 = usb_new_device(puVar5);
                cVar12 = iVar1 < 0;
                cVar14 = iVar1 == 0;
                cVar15 = '\x01';
                cVar16 = '\0';
                if (!(bool)cVar14) {
                  iVar8 = puVar5[0x27];
                  if (iVar8 == 0) {
                    iVar8 = puVar5[0x1e];
                  }
                  dev_err(iVar4,"can\'t register root hub for %s, %d\n",iVar8,iVar1);
                  mutex_unlock(&DAT_c082520c);
                  uVar2 = extraout_r1_03;
                  uVar19 = uVar9;
                  goto LAB_c05bfc02;
                }
                disableIRQinterrupts();
                *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) | 1;
                enableIRQinterrupts();
                if (param_1[0x2a] << 0x19 < 0) {
                  usb_hc_died(param_1);
                }
                puVar5[0x5a] = *(undefined4 *)(iVar4 + 0xf8);
                mutex_unlock(&DAT_c082520c);
                iVar1 = sysfs_create_group(iStack_24 + 0x78,&DAT_c082521c);
                cVar15 = iVar1 < 0;
                cVar12 = iVar1 == 0;
                cVar14 = '\x01';
                cVar16 = '\0';
                if (!(bool)cVar15) {
                  if (((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1b) < 0) &&
                     (param_1[0x2a] << 0x1d < 0)) {
                    usb_hcd_poll_rh_status(param_1);
                  }
                  if (*(int *)(param_1[0x27] + 0x60) == 0 || *param_1 == 0x10) {
                    return iVar1;
                  }
                  iVar4 = *(int *)(*param_1 + -0xc);
                  iVar8 = iVar4 + -1;
                  if (iVar8 == 0) {
                    param_1[0x51] = 0xb3;
                  }
                  else if (iVar8 == 1) {
                    param_1[0x51] = 0xb4;
                  }
                  iVar4 = (iVar4 + 0x94) * 0x80;
                  DataSynchronizationBarrier(0xf);
                  uVar9 = *(uint *)(iVar4 + -0xf7fffb4) | 1;
                  DataSynchronizationBarrier(0xe);
                  *(uint *)(iVar4 + -0xf7fffb4) = uVar9;
                  iVar4 = request_threaded_irq
                                    (param_1[0x51],0xc05bf381,0,param_3,"uphy-irq",param_1);
                  if (iVar4 == 0) {
                    printk(&DAT_c0771ee8,uVar9,0,iVar8,param_1[0x51]);
                    return iVar1;
                  }
                  printk(&DAT_c0771eb4,uVar9,iVar4,iVar8,param_1[0x51]);
                  return iVar1;
                }
                printk(&DAT_c0771e78,iVar1);
                bVar18 = cVar15 << 4 | cVar12 << 3 | cVar14 << 2 | cVar16 << 1 | bVar17;
                disableIRQinterrupts();
                param_1[0x2a] = param_1[0x2a] & 0xffffffdf;
                uVar19 = uVar9 & 0xffffff00;
                bVar17 = (uVar9 >> 0x1b & 1) != 0;
                cVar16 = (uVar9 >> 0x1c & 1) != 0;
                cVar15 = (param_1[0x4b] & 2U) != 0;
                iVar4 = param_1[0x4b] << 0x1f;
                if (iVar4 < 0) {
                  param_1[0x4b] = 0x85;
                }
                cVar14 = iVar4 == 0;
                cVar12 = '\0';
                disableIRQinterrupts();
                *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) & 0xfe;
                enableIRQinterrupts();
                cancel_work_sync(param_1 + 0x23,extraout_r1_05,(uint)bVar18 << 0x1b);
                mutex_lock(&DAT_c082520c);
                usb_disconnect(&iStack_24);
              }
              else {
                iVar1 = usb_get_bos_descriptor(puVar5);
                if (iVar1 == 0) {
                  bVar18 = usb_device_supports_lpm(puVar5);
                  *(byte *)(puVar5 + 0x94) = *(byte *)(puVar5 + 0x94) & 0xbf | (bVar18 & 1) << 6;
                  uVar9 = uVar19;
                  goto LAB_c05bfcc2;
                }
                uVar6 = puVar5[7];
                cVar15 = 3 < uVar6;
                cVar16 = SBORROW4(uVar6,4);
                cVar12 = (int)(uVar6 - 4) < 0;
                cVar14 = uVar6 == 4;
                uVar9 = uVar19;
                if (uVar6 < 5) goto LAB_c05bfcc2;
              }
              mutex_unlock(&DAT_c082520c);
              uVar2 = extraout_r1_01;
            }
            else {
              mutex_unlock(&DAT_c082520c);
              cVar12 = iVar1 < 0;
              cVar14 = iVar1 == 0;
              cVar15 = '\x01';
              cVar16 = '\0';
              uVar2 = extraout_r1_04;
              if (!(bool)cVar12) {
                iVar1 = -0x5a;
              }
            }
LAB_c05bfc02:
            *(byte *)(param_1 + 0x2b) = *(byte *)(param_1 + 0x2b) & 0xfd;
            disableIRQinterrupts();
            param_1[0x2a] = param_1[0x2a] & 0xfffffffb;
            bVar18 = (uVar19 >> 0x1b & 1) != 0;
            cVar11 = (uVar19 >> 0x1c & 1) != 0;
            cVar10 = (uVar19 >> 0x1d & 1) != 0;
            del_timer(param_1 + 0x1c,uVar2,
                      (uint)(byte)(cVar12 << 4 | cVar14 << 3 | cVar15 << 2 | cVar16 << 1 | bVar17)
                      << 0x1b);
            (**(code **)(param_1[0x27] + 0x24))(param_1);
            param_1[0x4b] = 0;
            disableIRQinterrupts();
            param_1[0x2a] = param_1[0x2a] & 0xfffffffb;
            del_timer(param_1 + 0x1c,extraout_r1_02,
                      (uint)(byte)(cVar10 << 2 | 8U | cVar11 << 1 | bVar18) << 0x1b);
          }
          if (((int *)param_1[0x46] == (int *)0x0 || param_1 == (int *)param_1[0x46]) &&
             (param_1[0x2c] != 0)) {
            free_irq(param_2,param_1);
          }
        }
        else {
          dev_err(*param_1,"can\'t setup: %d\n",iVar1);
        }
      }
      else {
        if (iVar4 < 0x31) {
          if (iVar4 == 0x10) {
            cVar15 = '\0';
            *(undefined4 *)(iStack_24 + 0x1c) = 2;
          }
          else {
            bVar13 = iVar4 == 0x20;
            iVar1 = extraout_r2;
            if (bVar13) {
              iVar4 = 3;
              iVar1 = iStack_24;
            }
            if (!bVar13) goto LAB_c05bfcaa;
            *(int *)(iVar1 + 0x1c) = iVar4;
            cVar15 = '\x01';
          }
          goto LAB_c05bfada;
        }
        if (iVar4 == 0x40) {
          cVar15 = '\0';
          *(undefined4 *)(iStack_24 + 0x1c) = 5;
          goto LAB_c05bfada;
        }
        bVar13 = iVar4 == 0x50;
        iVar1 = extraout_r2;
        if (bVar13) {
          iVar4 = 6;
          iVar1 = iStack_24;
        }
        if (bVar13) {
          *(int *)(iVar1 + 0x1c) = iVar4;
          cVar15 = '\x01';
          goto LAB_c05bfada;
        }
LAB_c05bfcaa:
        iVar1 = -0x16;
      }
LAB_c05bfc70:
      mutex_lock(&DAT_c0825178);
      iVar4 = param_1[0xd];
      param_1[0xd] = 0;
      mutex_unlock(&DAT_c0825178);
      usb_put_dev(iVar4);
    }
    usb_deregister_bus(param_1);
  }
  hcd_buffer_destroy(param_1);
LAB_c05bfa06:
  if (((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1c) < 0) && (param_1[0x28] != 0)) {
    pcVar3 = *(code **)(param_1[0x28] + 0x38);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
    }
    param_1[0x28] = 0;
  }
  return iVar1;
}
