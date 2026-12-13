// 功能：功能未能确认；USB 设备的复位路径（usb_reset_and_verify_device），调用 usb_disable_usb2_hardware_lpm、usb_unlocked_disable_lpm、usb_disable_ltm。
// 名称：usb_reset_and_verify_device
// 地址：0xc05bb608
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05bb6a2) */

undefined4 usb_reset_and_verify_device(int *param_1)

{
  ushort *puVar1;
  undefined1 uVar2;
  int iVar3;
  void *__s1;
  size_t sVar4;
  undefined1 *__s1_00;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *__s1_01;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uStack_44;
  int iStack_3a;
  int iStack_36;
  int iStack_32;
  int iStack_2e;
  undefined2 uStack_2a;

  __s1_01 = param_1 + 0x6a;
  iStack_3a = *__s1_01;
  iStack_36 = param_1[0x6b];
  iStack_32 = param_1[0x6c];
  iStack_2e = param_1[0x6d];
  uVar2 = *(undefined1 *)((int)param_1 + 0x24e);
  iVar8 = param_1[0xc];
  iVar5 = param_1[0xd];
  uStack_2a = (undefined2)param_1[0x6e];
  if ((param_1[6] & 0xfffffff7U) == 0) {
    uVar12 = 0xffffffea;
  }
  else if (iVar8 == 0) {
    uVar12 = 0xffffffeb;
  }
  else {
    uVar12 = 0;
    if (*(int *)(iVar8 + 0x1c4) != 0) {
      if (*(int *)(iVar8 + 0x26c) == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined4 *)(*(int *)(*(int *)(iVar8 + 0x1c4) + 0x50) + 0x6c);
      }
    }
    usb_disable_usb2_hardware_lpm(param_1);
    iVar8 = usb_unlocked_disable_lpm(param_1);
    if (iVar8 == 0) {
      iVar8 = usb_disable_ltm(param_1);
      if (iVar8 == 0) {
        puVar9 = (undefined4 *)param_1[0x6f];
        param_1[0x6f] = 0;
        iVar8 = 0;
LAB_c05bb6aa:
        usb_ep0_reinit(param_1);
        iVar13 = iVar8 + 1;
        iVar3 = hub_port_init(uVar12,param_1,uVar2,iVar8);
        iVar8 = iVar3 + 0x6b;
        if (iVar3 != -0x6b) {
          iVar8 = iVar3;
        }
        if (iVar8 < 0 != (iVar3 == -0x6b && SCARRY4(iVar3,0x6b))) goto LAB_c05bb692;
        if (iVar3 < 0) goto LAB_c05bb7d2;
        iVar8 = memcmp(__s1_01,&iStack_3a,0x12);
        if (iVar8 != 0) goto LAB_c05bb7a6;
        if (puVar9 == (undefined4 *)0x0) {
          iVar8 = param_1[0x6f];
        }
        else {
          if ((undefined4 *)param_1[0x6f] == (undefined4 *)0x0) goto LAB_c05bb7a6;
          __s1 = *(void **)param_1[0x6f];
          uVar6 = (uint)*(ushort *)((int)*puVar9 + 2);
          if (uVar6 != *(ushort *)((int)__s1 + 2)) goto LAB_c05bb7a6;
          iVar8 = memcmp(__s1,(void *)*puVar9,uVar6);
        }
        if (iVar8 != 0) goto LAB_c05bb7a6;
        if ((char *)param_1[0x98] == (char *)0x0) {
          uVar6 = (uint)*(byte *)((int)param_1 + 0x1b9);
          __s1_00 = &DAT_00000010;
          if (uVar6 == 0) goto LAB_c05bb822;
          uStack_44 = 0;
        }
        else {
          sVar4 = strlen((char *)param_1[0x98]);
          uVar6 = (uint)*(byte *)((int)param_1 + 0x1b9);
          uVar10 = sVar4 + 1;
          uStack_44 = uVar10;
          if (uVar6 == 0) goto LAB_c05bb73a;
        }
        iVar8 = param_1[0x70];
        uVar11 = 0;
        uVar10 = uStack_44;
        do {
          puVar1 = (ushort *)(iVar8 + 2);
          uVar11 = uVar11 + 1;
          iVar8 = iVar8 + 0x158;
          if (uVar10 < *puVar1) {
            uVar10 = (uint)*puVar1;
          }
        } while (uVar11 < uVar6);
LAB_c05bb73a:
        __s1_00 = (undefined1 *)__kmalloc(uVar10,0x2400000);
        if (__s1_00 == (undefined1 *)0x0) {
LAB_c05bb7a6:
          _dev_info(param_1 + 0x1c,"device firmware changed\n");
          *__s1_01 = iStack_3a;
          param_1[0x6b] = iStack_36;
          param_1[0x6c] = iStack_32;
          param_1[0x6d] = iStack_2e;
          *(undefined2 *)(param_1 + 0x6e) = uStack_2a;
        }
        else {
          if (*(char *)((int)param_1 + 0x1b9) != '\0') {
            iVar8 = 0;
            uVar6 = 0;
            while( true ) {
              iVar3 = param_1[0x70] + iVar8;
              iVar8 = iVar8 + 0x158;
              uVar11 = (uint)*(ushort *)(iVar3 + 2);
              uVar10 = usb_get_descriptor(param_1,2,uVar6 & 0xff,__s1_00,uVar11);
              if (uVar11 != uVar10) break;
              iVar3 = uVar6 * 4;
              uVar6 = uVar6 + 1;
              iVar3 = memcmp(__s1_00,*(void **)(param_1[0x92] + iVar3),uVar11);
              if (iVar3 != 0) break;
              if (*(byte *)((int)param_1 + 0x1b9) <= uVar6) goto LAB_c05bb7f8;
            }
LAB_c05bb796:
            kfree(__s1_00);
            goto LAB_c05bb7a6;
          }
LAB_c05bb7f8:
          if ((uStack_44 != 0) &&
             ((sVar4 = usb_string(param_1,(char)param_1[0x6e],__s1_00,uStack_44),
              uStack_44 != sVar4 + 1 ||
              (iVar8 = memcmp(__s1_00,(void *)param_1[0x98],sVar4), iVar8 != 0))))
          goto LAB_c05bb796;
LAB_c05bb822:
          kfree(__s1_00);
          if (param_1[0x71] == 0) goto LAB_c05bb8f0;
          mutex_lock(*(undefined4 *)(iVar5 + 0x110));
          iVar8 = usb_hcd_alloc_bandwidth(param_1,param_1[0x71],0);
          if (iVar8 < 0) {
            dev_warn(param_1 + 0x1c,"Busted HC?  Not enough HCD resources for old configuration.\n")
            ;
            mutex_unlock(*(undefined4 *)(iVar5 + 0x110));
          }
          else {
            iVar8 = usb_control_msg(param_1,*param_1 << 8 | 0x80000000,9,0,
                                    *(undefined1 *)(param_1[0x71] + 5),0,0,0,5000);
            if (-1 < iVar8) {
              mutex_unlock(*(undefined4 *)(iVar5 + 0x110));
              usb_set_device_state(param_1,7);
              iVar5 = param_1[0x71];
              if (*(char *)(iVar5 + 4) == '\0') goto LAB_c05bb8f0;
              iVar8 = 0;
              do {
                iVar3 = *(int *)(iVar5 + (iVar8 + 0x14) * 4);
                iVar5 = *(int *)(iVar3 + 4);
                if (*(char *)(iVar5 + 3) == '\0') {
                  usb_disable_interface(param_1,iVar3,1);
                  usb_enable_interface(param_1,iVar3,1);
                }
                else {
                  *(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) | 0x40;
                  iVar13 = usb_set_interface(param_1,*(undefined1 *)(iVar5 + 2),
                                             *(undefined1 *)(iVar5 + 3));
                  *(byte *)(iVar3 + 0x18) = *(byte *)(iVar3 + 0x18) & 0xbf;
                  if (iVar13 < 0) {
                    dev_err(param_1 + 0x1c,
                            "failed to restore interface %d altsetting %d (error=%d)\n",
                            *(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 3),iVar13);
                    goto LAB_c05bb7d2;
                  }
                }
                iVar5 = *(int *)(iVar3 + 4);
                if (*(char *)(iVar5 + 4) != '\0') {
                  iVar7 = 0;
                  iVar13 = 0;
                  do {
                    iVar7 = iVar7 + 1;
                    iVar5 = *(int *)(iVar5 + 0x14) + iVar13;
                    iVar13 = iVar13 + 0x38;
                    *(undefined4 *)(iVar5 + 0x34) = 0;
                    iVar5 = *(int *)(iVar3 + 4);
                  } while (iVar7 < (int)(uint)*(byte *)(iVar5 + 4));
                }
                iVar5 = param_1[0x71];
                iVar8 = iVar8 + 1;
                if ((int)(uint)*(byte *)(iVar5 + 4) <= iVar8) {
LAB_c05bb8f0:
                  usb_enable_usb2_hardware_lpm(param_1);
                  usb_unlocked_enable_lpm(param_1);
                  usb_enable_ltm(param_1);
                  usb_release_bos_descriptor(param_1);
                  param_1[0x6f] = (int)puVar9;
                  return 0;
                }
              } while( true );
            }
            dev_err(param_1 + 0x1c,"can\'t restore configuration #%d (error=%d)\n",
                    *(undefined1 *)(param_1[0x71] + 5));
            mutex_unlock(*(undefined4 *)(iVar5 + 0x110));
          }
        }
LAB_c05bb7d2:
        usb_release_bos_descriptor(param_1);
        param_1[0x6f] = (int)puVar9;
        goto LAB_c05bb7de;
      }
      dev_err(param_1 + 0x1c,"%s Failed to disable LTM\n.","usb_reset_and_verify_device");
    }
    else {
      dev_err(param_1 + 0x1c,"%s Failed to disable LPM\n.","usb_reset_and_verify_device");
    }
LAB_c05bb7de:
    hub_port_logical_disconnect(uVar12,uVar2);
    uVar12 = 0xffffffed;
  }
  return uVar12;
LAB_c05bb692:
  if ((iVar3 == -0x13) || (iVar8 = iVar13, 3 < iVar13)) goto LAB_c05bb7d2;
  goto LAB_c05bb6aa;
}
