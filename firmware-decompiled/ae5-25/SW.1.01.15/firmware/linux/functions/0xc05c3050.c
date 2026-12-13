// 功能：功能未能确认；USB 设备的设置路径（usb_set_configuration），调用 dev_warn、__kmalloc、usb_autoresume_device。
// 名称：usb_set_configuration
// 地址：0xc05c3050
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint usb_set_configuration(int *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puStack_70;
  int *piStack_6c;
  uint uStack_64;
  int iStack_44;
  undefined4 *puStack_40;
  uint uStack_3c;

  iVar5 = param_1[0xd];
  uVar8 = ((*(byte *)(param_1 + 0x94) ^ 8) & 0xf) >> 3;
  if (param_2 == 0xffffffff) {
    uVar8 = 1;
  }
  if (uVar8 == 0) {
    uStack_64 = param_2;
    if (*(byte *)((int)param_1 + 0x1b9) != 0) {
      iStack_44 = param_1[0x70];
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        if (*(byte *)(iStack_44 + 5) == param_2) {
          if (iStack_44 == 0 && param_2 != 0) {
            return 0xffffffea;
          }
          if (iStack_44 == 0 || param_2 != 0) {
            if (iStack_44 == 0) goto LAB_c05c3080;
          }
          else {
            dev_warn(param_1 + 0x1c,"config 0 descriptor??\n");
            uStack_64 = 0;
          }
          uVar8 = (uint)*(byte *)(iStack_44 + 4);
          puStack_40 = (undefined4 *)__kmalloc(uVar8 << 2,0x2400000);
          if (puStack_40 == (undefined4 *)0x0) {
            return 0xfffffff4;
          }
          if (uVar8 == 0) {
            uVar14 = 0;
            goto LAB_c05c3436;
          }
          piVar15 = puStack_40 + -1;
          uVar14 = 0;
          goto LAB_c05c341e;
        }
        iStack_44 = iStack_44 + 0x158;
      } while (uVar8 != *(byte *)((int)param_1 + 0x1b9));
    }
    if (param_2 != 0) {
      return 0xffffffea;
    }
    iStack_44 = 0;
  }
  else {
    iStack_44 = 0;
    uStack_64 = 0;
  }
LAB_c05c3080:
  uVar2 = usb_autoresume_device(param_1);
  if (uVar2 != 0) {
    puStack_40 = (undefined4 *)0x0;
    goto LAB_c05c34b8;
  }
  uVar14 = 0;
  uVar8 = 0;
  puStack_40 = (undefined4 *)0x0;
  uStack_3c = 0;
LAB_c05c3094:
  if (param_1[6] != 6) {
    usb_disable_device(param_1,1);
  }
  puVar13 = DAT_c082525c;
  if ((undefined4 **)DAT_c082525c != &DAT_c082525c) {
    do {
      puVar6 = (undefined4 *)*puVar13;
      if (param_1 == (int *)puVar13[-6]) {
        puVar13[-5] = 0xfffffc19;
      }
      puVar13 = puVar6;
    } while ((undefined4 **)puVar6 != &DAT_c082525c);
  }
  mutex_lock(*(undefined4 *)(iVar5 + 0x110));
  if ((param_1[0x71] == 0) || (iVar3 = usb_disable_lpm(param_1), iVar3 == 0)) {
    uVar2 = usb_hcd_alloc_bandwidth(param_1,iStack_44,0);
    if (-1 < (int)uVar2) {
      if (uVar8 == 0) {
        kfree(puStack_40);
        uVar14 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,9,0,uStack_64 & 0xffff,0,0,0,
                                 5000);
        if ((uStack_3c & uVar14 >> 0x1f) != 0) {
          usb_hcd_alloc_bandwidth(param_1,0,0,0);
          goto LAB_c05c350a;
        }
      }
      else {
        piVar15 = (int *)(iStack_44 + 0x4c);
        puStack_70 = puStack_40;
        piStack_6c = piVar15;
        do {
          puVar13 = puStack_70 + 1;
          piVar11 = (int *)*puStack_70;
          piStack_6c[1] = (int)piVar11;
          piVar7 = (int *)piStack_6c[0x21];
          *piVar11 = (int)(piVar7 + 2);
          piVar9 = piVar7 + 1;
          piVar11[2] = *piVar7;
          *(byte *)(piVar11 + 6) =
               *(byte *)(piVar11 + 6) & 0x7f | (byte)*(undefined4 *)(iVar5 + 0xa8) & 0x80;
          HintPreloadData(piVar9);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + 1;
          if ((iVar3 + 1 < 2) && (DAT_c0834805 == '\0')) {
            DAT_c0834805 = '\x01';
            warn_slowpath_null("include/linux/kref.h",0x2e);
          }
          iVar3 = usb_altnum_to_altsetting(piVar11,0);
          if (iVar3 == 0) {
            iVar3 = *piVar11;
          }
          uVar14 = (uint)*(byte *)(iVar3 + 2);
          iVar12 = 0;
          piVar7 = (int *)(iStack_44 + 0xc);
          do {
            while( true ) {
              piVar7 = piVar7 + 1;
              iVar10 = *piVar7;
              if (iVar10 == 0) goto LAB_c05c320e;
              if ((*(byte *)(iVar10 + 3) != 0) &&
                 (*(byte *)(iVar10 + 2) <= uVar14 &&
                  (int)uVar14 <=
                  (int)((uint)*(byte *)(iVar10 + 3) + (uint)*(byte *)(iVar10 + 2) + -1))) break;
LAB_c05c31d2:
              if (piVar7 == piVar15) goto LAB_c05c320e;
            }
            if (iVar12 == 0) {
              iVar12 = iVar10;
              goto LAB_c05c31d2;
            }
            dev_err(param_1 + 0x1c,"Interface #%d referenced by multiple IADs\n",uVar14);
          } while (piVar7 != piVar15);
LAB_c05c320e:
          piVar11[3] = iVar12;
          piVar11[1] = iVar3;
          piVar7 = piVar11 + 8;
          usb_enable_interface(param_1,piVar11,1);
          piVar11[0x19] = 0;
          piVar11[8] = (int)(param_1 + 0x1c);
          piVar11[0x18] = (int)&DAT_c082527c;
          piVar11[0x14] = (int)&DAT_c0825264;
          piVar11[0x51] = (int)&DAT_c08253b8;
          piVar11[0x3b] = param_1[0x4f];
          iVar12 = param_1[0x52];
          piVar11[0x57] = -0x20;
          piVar11[0x58] = (int)(piVar11 + 0x58);
          piVar11[0x59] = (int)(piVar11 + 0x58);
          piVar11[0x3e] = iVar12;
          piVar11[0x5a] = -0x3fa3d753;
          piVar11[4] = -1;
          device_initialize(piVar7);
          pm_runtime_no_callbacks(piVar7);
          dev_set_name(piVar7,"%d-%s:%d.%d",*(undefined4 *)(param_1[0xd] + 4),param_1 + 1,uStack_64,
                       *(undefined1 *)(iVar3 + 2));
          usb_get_dev(param_1);
          puStack_70 = puVar13;
          piStack_6c = piStack_6c + 1;
        } while (puVar13 != puStack_40 + uVar8);
        kfree(puStack_40);
        uVar14 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,9,0,uStack_64 & 0xffff,0,0,0,
                                 5000);
        if ((uStack_3c & uVar14 >> 0x1f) != 0) {
          usb_hcd_alloc_bandwidth(param_1,0,0);
          piVar7 = piVar15 + uVar8;
          do {
            piVar15 = piVar15 + 1;
            usb_disable_interface(param_1,*piVar15,1);
            put_device(*piVar15 + 0x20);
            *piVar15 = 0;
          } while (piVar7 != piVar15);
LAB_c05c350a:
          param_1[0x71] = 0;
          mutex_unlock(*(undefined4 *)(iVar5 + 0x110));
          goto LAB_c05c351a;
        }
      }
      param_1[0x71] = iStack_44;
      mutex_unlock(*(undefined4 *)(iVar5 + 0x110));
      if (iStack_44 != 0) {
        usb_set_device_state(param_1,7);
        if ((*(int *)(iStack_44 + 0xc) == 0) && (-1 < param_1[0x9c] << 0x1c)) {
          uVar4 = usb_cache_string(param_1,*(undefined1 *)(iStack_44 + 6));
          *(undefined4 *)(iStack_44 + 0xc) = uVar4;
        }
        usb_unlocked_enable_lpm(param_1);
        usb_enable_ltm(param_1);
        if (uVar8 != 0) {
          piVar15 = (int *)(iStack_44 + 0x4c);
          piVar7 = piVar15 + uVar8;
          do {
            while( true ) {
              piVar15 = piVar15 + 1;
              iVar5 = *piVar15;
              if ((*(byte *)(iVar5 + 0x74) & 4) == 0) {
                *(byte *)(iVar5 + 0x74) = *(byte *)(iVar5 + 0x74) | 2;
              }
              iVar3 = device_add(iVar5 + 0x20);
              if (iVar3 != 0) break;
              create_intf_ep_devs(iVar5);
              if (piVar7 == piVar15) goto LAB_c05c3376;
            }
            iVar3 = *(int *)(iVar5 + 0x4c);
            if (iVar3 == 0) {
              iVar3 = *(int *)(iVar5 + 0x28);
            }
            dev_err(param_1 + 0x1c,"device_add(%s) --> %d\n",iVar3);
          } while (piVar7 != piVar15);
        }
LAB_c05c3376:
        usb_autosuspend_device(param_1);
        return 0;
      }
LAB_c05c351a:
      usb_set_device_state(param_1,6);
      usb_autosuspend_device(param_1);
      return uVar14;
    }
    if (param_1[0x71] != 0) {
      usb_enable_lpm(param_1);
    }
    mutex_unlock(*(undefined4 *)(iVar5 + 0x110));
    usb_autosuspend_device(param_1);
  }
  else {
    dev_err(param_1 + 0x1c,"%s Failed to disable LPM\n.","usb_set_configuration");
    uVar2 = 0xfffffff4;
    mutex_unlock(*(undefined4 *)(iVar5 + 0x110));
  }
  goto LAB_c05c34a4;
  while (uVar14 = uVar14 + 1, uVar8 != uVar14) {
LAB_c05c341e:
    iVar3 = kmem_cache_alloc(_DAT_c08424b8,0x2408000);
    piVar15 = piVar15 + 1;
    *piVar15 = iVar3;
    if (iVar3 == 0) {
      uVar2 = 0xfffffff4;
      goto LAB_c05c34a4;
    }
  }
LAB_c05c3436:
  if ((uint)param_1[7] < 5) {
    iVar3 = 2;
  }
  else {
    iVar3 = 8;
  }
  iVar3 = (uint)*(ushort *)(param_1 + 0x93) - iVar3 * (uint)*(byte *)(iStack_44 + 8);
  if (iVar3 < 0) {
    dev_warn(param_1 + 0x1c,"new config #%d exceeds power limit by %dmA\n",uStack_64,-iVar3);
  }
  uVar2 = usb_autoresume_device(param_1);
  if (uVar2 == 0) {
    uStack_3c = 1;
    goto LAB_c05c3094;
  }
LAB_c05c34a4:
  if (uVar14 != 0) {
    puVar13 = puStack_40 + uVar14;
    do {
      puVar13 = puVar13 + -1;
      kfree(*puVar13);
    } while (puStack_40 != puVar13);
  }
LAB_c05c34b8:
  kfree(puStack_40);
  return uVar2;
}
