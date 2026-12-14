// 功能：初始化端口上的 USB 设备：复位端口、协商速率、读取设备描述符、分配设备号并与 hub 端口绑定，失败时重试。
// 名称：hub_port_init
// 地址：0xc05bad08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hub_port_init(int param_1,undefined4 *param_2,uint param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  code *pcVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  undefined1 *puVar22;
  undefined1 *puStack_54;
  ushort uStack_2c;
  undefined1 auStack_2a [6];

  iVar18 = *(int *)(param_1 + 4);
  puStack_54 = (undefined1 *)*param_2;
  iVar16 = *(int *)(iVar18 + 0x34);
  uVar17 = 10;
  uVar10 = param_2[7];
  if (*(int *)(iVar18 + 0x30) == 0) {
    if (*(byte *)(iVar16 + 0xe) == param_3) {
      *(byte *)(iVar16 + 0xf) = *(byte *)(iVar16 + 0xf) & 0xfd;
    }
    uVar17 = 0x32;
  }
  if (uVar10 == 1) {
    mutex_lock(*(undefined4 *)(iVar16 + 0x10c));
    puVar22 = (undefined1 *)0x0;
    iVar3 = hub_port_reset(param_1,param_3,param_2,200,0);
    if (-1 < iVar3) {
      if (param_2[7] == 1) {
        uVar17 = 200;
        uVar11 = 1;
LAB_c05baec0:
        if (uVar10 != 1) {
LAB_c05baeca:
          iVar3 = -0x13;
          printk(&DAT_c07710e4,"hub_port_init",0x153d);
          goto LAB_c05baee2;
        }
        *(undefined2 *)(param_2 + 0xf) = 8;
        goto LAB_c05bad82;
      }
LAB_c05bb0cc:
      iVar3 = -0x13;
    }
  }
  else {
    mutex_lock(*(undefined4 *)(iVar16 + 0x10c));
    puVar22 = (undefined1 *)0x0;
    iVar3 = hub_port_reset(param_1,param_3,param_2,uVar17,0);
    if (-1 < iVar3) {
      uVar11 = param_2[7];
      if (uVar10 != 0) {
        if (uVar11 == uVar10) {
          uVar11 = uVar10;
        }
        else if (uVar11 < 6 || uVar10 != 5) goto LAB_c05bb0cc;
      }
      if (uVar11 < 4) {
        uVar10 = uVar11;
        if (uVar11 < 2) goto LAB_c05baec0;
        *(undefined2 *)(param_2 + 0xf) = 0x40;
LAB_c05bad82:
        pcVar4 = (char *)usb_speed_string(uVar11);
      }
      else {
        if (2 < uVar11 - 4) goto LAB_c05baeca;
        *(undefined2 *)(param_2 + 0xf) = 0x200;
        if (uVar11 != 4) goto LAB_c05bad82;
        pcVar4 = "variable speed Wireless";
      }
      printk(&DAT_c0770e5c);
      uVar10 = param_2[7];
      if (uVar10 < 5) {
        pcVar6 = "reset";
        if (param_2[0x70] == 0) {
          pcVar6 = "new";
        }
        puVar22 = puStack_54;
        _dev_info(param_2 + 0x1c,"%s %s USB device number %d using %s\n",pcVar6,pcVar4,puStack_54,
                  **(undefined4 **)(*(int *)param_2[0xd] + 0x44));
        uVar10 = param_2[7];
      }
      if (*(int *)(iVar18 + 0x20) == 0) {
        if ((uVar10 != 3) && (*(int *)(iVar18 + 0x1c) == 3)) {
          if (*(int *)(param_1 + 0x54) == 0) {
            iVar3 = -0x16;
            dev_err(param_2 + 0x1c,"parent hub has no TT\n");
            goto LAB_c05bafdc;
          }
          param_2[9] = param_3;
          param_2[8] = param_1 + 0x54;
        }
      }
      else {
        param_2[8] = *(int *)(iVar18 + 0x20);
        param_2[9] = *(undefined4 *)(iVar18 + 0x24);
      }
      bVar21 = false;
      while ((uVar10 < 5 && (param_4 / 2 == (uint)DAT_c084a0b5))) {
        pcVar7 = *(code **)(*(int *)(param_2[0xd] + 0x9c) + 0x90);
        if ((pcVar7 != (code *)0x0) && (param_2[6] != 6)) {
          if (param_2[6] == 5) {
            iVar3 = (*pcVar7)(param_2[0xd],param_2);
            if (-1 < iVar3) goto LAB_c05baf8c;
          }
          else {
            iVar3 = -0x16;
          }
          dev_err(param_2 + 0x1c,"hub failed to enable device, error %d\n",iVar3);
          goto LAB_c05bafdc;
        }
LAB_c05baf8c:
        iVar18 = kmem_cache_alloc(_DAT_c08424ac,0x2400000);
        if (iVar18 == 0) {
          iVar3 = -0xc;
        }
        else {
          printk(&DAT_c0770ee4);
          iVar3 = 0;
          do {
            *(undefined1 *)(iVar18 + 7) = 0;
            *(undefined1 *)(iVar16 + 0x140) = 1;
            puVar22 = &DAT_00000100;
            iVar13 = usb_control_msg(param_2,0x80000080,6,0x80,0x100,0,iVar18,0x40,5000);
            *(undefined1 *)(iVar16 + 0x140) = 0;
            if (iVar13 < 0) {
              printk(&DAT_c0770f00,iVar13,iVar3);
              if (iVar13 == -0x6b) {
                printk(&DAT_c0770f34);
                iVar3 = -0x6b;
                goto LAB_c05bafdc;
              }
              bVar1 = *(byte *)(iVar18 + 7);
              if (bVar1 == 0xff) {
LAB_c05bb11c:
                if (*(char *)(iVar18 + 1) == '\x01') goto LAB_c05bb122;
              }
              else if (bVar1 < 0x21) {
                if ((7 < bVar1) && ((1 << (uint)(byte)(bVar1 - 8) & 0x1000101U) != 0))
                goto LAB_c05bb11c;
              }
              else if (bVar1 == 0x40) goto LAB_c05bb11c;
              if (((iVar13 == -0x6e) && ((bool)(bVar21 ^ 1))) && (2 < (uint)param_2[7])) {
                iVar13 = -0x6e;
                break;
              }
            }
            else {
              bVar1 = *(byte *)(iVar18 + 7);
              if (bVar1 == 0xff) {
LAB_c05bb198:
                if (*(char *)(iVar18 + 1) == '\x01') {
LAB_c05bb122:
                  iVar13 = 0;
                  break;
                }
              }
              else if (bVar1 < 0x21) {
                if ((7 < bVar1) && ((1 << (uint)(byte)(bVar1 - 8) & 0x1000101U) != 0))
                goto LAB_c05bb198;
              }
              else if (bVar1 == 0x40) goto LAB_c05bb198;
              if (iVar13 == 0) {
                iVar13 = -0x47;
              }
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 != 3);
          printk(&DAT_c0770f68);
          *(undefined1 *)((int)param_2 + 0x1af) = *(undefined1 *)(iVar18 + 7);
          kfree(iVar18);
          puVar22 = (undefined1 *)0x0;
          iVar3 = hub_port_reset(param_1,param_3,param_2,uVar17,0);
          if (iVar3 < 0) goto LAB_c05bafdc;
          if (param_2[7] != uVar11) goto LAB_c05bb0cc;
          if (iVar13 == 0) {
            bVar2 = true;
            goto LAB_c05bae1a;
          }
          if (iVar13 != -0x13) {
            dev_err(param_2 + 0x1c,"device descriptor read/64, error %d\n",iVar13);
          }
          puVar22 = auStack_2a;
          hub_ext_port_status(param_1,param_3,0,&uStack_2c,puVar22,0);
          iVar3 = -0x5a;
          if ((int)((uint)uStack_2c << 0x1f) < 0) {
            *(undefined1 *)(param_2 + 0x6b) = 0x1f;
            param_2[7] = 3;
          }
        }
LAB_c05bafa6:
        msleep(100);
        if (bVar21) goto LAB_c05bafdc;
        uVar10 = param_2[7];
        bVar21 = true;
      }
      bVar2 = false;
LAB_c05bae1a:
      if ((int)((uint)*(byte *)(param_2 + 0x94) << 0x1a) < 0) {
LAB_c05bb22c:
        iVar3 = usb_get_device_descriptor(param_2,8);
        if (iVar3 < 8) {
          if ((iVar3 != -0x13) &&
             (dev_err(param_2 + 0x1c,"device descriptor read/8, error %d\n",iVar3), -1 < iVar3)) {
            iVar3 = -0x5a;
          }
          goto LAB_c05bafa6;
        }
      }
      else {
        iVar18 = 2;
LAB_c05bae2e:
        puVar22 = (undefined1 *)0x0;
        printk(&DAT_c0770fac,"hub_port_init",0x14c8,param_2,0);
        *(undefined1 *)(iVar16 + 0x140) = 1;
        pcVar7 = *(code **)(*(int *)(param_2[0xd] + 0x9c) + 0x8c);
        if (((int)puStack_54 < 2) && (pcVar7 == (code *)0x0)) {
LAB_c05bae5e:
          iVar3 = -0x16;
          *(undefined1 *)(iVar16 + 0x140) = 0;
LAB_c05bae66:
          msleep(200);
          if (iVar18 == 1) {
            if (iVar3 != -0x13) {
              dev_err(param_2 + 0x1c,"device not accepting address %d, error %d\n",puStack_54,iVar3)
              ;
            }
            goto LAB_c05bafdc;
          }
          iVar18 = 1;
          goto LAB_c05bae2e;
        }
        if (param_2[6] == 6) {
          iVar3 = 0;
          *(undefined1 *)(iVar16 + 0x140) = 0;
          goto LAB_c05bb1be;
        }
        if (param_2[6] != 5) goto LAB_c05bae5e;
        if (pcVar7 == (code *)0x0) {
          puVar22 = (undefined1 *)((uint)puStack_54 & 0xffff);
          iVar3 = usb_control_msg(param_2,0x80000000,5,0,puVar22,0,0,0,5000);
        }
        else {
          iVar3 = (*pcVar7)(param_2[0xd],param_2);
        }
        if (iVar3 != 0) {
          *(undefined1 *)(iVar16 + 0x140) = 0;
          if (-1 < iVar3) goto LAB_c05bb1be;
          goto LAB_c05bae66;
        }
        if (-1 < (int)((uint)*(byte *)(param_2 + 0x94) << 0x1a)) {
          *param_2 = puStack_54;
        }
        usb_set_device_state(param_2,6);
        usb_ep0_reinit(param_2);
        *(undefined1 *)(iVar16 + 0x140) = 0;
LAB_c05bb1be:
        if (4 < (uint)param_2[7]) {
          puStack_54 = (undefined1 *)*param_2;
          pcVar4 = "reset";
          if (param_2[0x70] == 0) {
            pcVar4 = "new";
          }
          puVar8 = &DAT_c0770e54;
          if (param_2[7] != 6) {
            puVar8 = &DAT_c07556d8;
          }
          puVar22 = puStack_54;
          _dev_info(param_2 + 0x1c,"%s SuperSpeed%s USB device number %d using %s\n",pcVar4,puVar8,
                    puStack_54,**(undefined4 **)(*(int *)param_2[0xd] + 0x44));
        }
        msleep(10);
        if (!bVar2) goto LAB_c05bb22c;
        if (iVar3 != 0) goto LAB_c05bafdc;
      }
      uVar10 = param_2[7];
      if (uVar10 < 5) {
        uVar11 = (uint)*(byte *)((int)param_2 + 0x1af);
        if (uVar11 == 0xff) {
          uVar11 = 0x200;
        }
        if (uVar11 != *(ushort *)(param_2 + 0xf)) {
          if ((uVar10 == 1) ||
             (((uVar11 - 8 & 0xfffffff7) != 0 && ((uVar11 - 0x20 & 0xffffffdf) != 0))))
          goto LAB_c05bb2dc;
          if (uVar10 != 2) {
            dev_warn(param_2 + 0x1c,"Using ep0 maxpacket: %d\n",uVar11);
          }
          *(short *)(param_2 + 0xf) = (short)uVar11;
          usb_ep0_reinit(param_2);
        }
LAB_c05bb31e:
        *(undefined1 *)(iVar16 + 0x140) = 1;
        iVar3 = usb_get_device_descriptor(param_2,0x12);
        *(undefined1 *)(iVar16 + 0x140) = 0;
        if (0x11 < iVar3) {
          usb_detect_quirks(param_2);
          if (((-1 < (int)((uint)*(byte *)(param_2 + 0x94) << 0x1a)) &&
              (0x200 < *(ushort *)((int)param_2 + 0x1aa))) &&
             (iVar18 = usb_get_bos_descriptor(param_2), iVar18 == 0)) {
            uVar10 = usb_device_supports_lpm(param_2);
            uVar10 = *(byte *)(param_2 + 0x94) & 0xffffffbf | (uVar10 & 1) << 6;
            *(char *)(param_2 + 0x94) = (char)uVar10;
            if (((int)(uVar10 << 0x19) < 0) && (4 < (uint)param_2[7])) {
              iVar18 = param_2[0xc];
              if ((iVar18 == 0) || (iVar3 = *(int *)(iVar18 + 0x1c4), iVar3 == 0)) {
                pcVar7 = *(code **)(*(int *)(iVar16 + 0x9c) + 0x9c);
                if (pcVar7 != (code *)0x0) goto LAB_c05bb3a0;
                goto LAB_c05bb3ae;
              }
              if ((*(int *)(iVar18 + 0x26c) == 0) ||
                 (iVar13 = *(int *)(*(int *)(iVar3 + 0x50) + 0x6c), iVar13 == 0)) {
                pcVar7 = *(code **)(*(int *)(iVar16 + 0x9c) + 0x9c);
                if (pcVar7 != (code *)0x0) goto LAB_c05bb3a0;
                goto LAB_c05bb524;
              }
              iVar3 = *(int *)(*(int *)(iVar18 + 0x1bc) + 8);
              uVar19 = (uint)*(byte *)(*(int *)(param_2[0x6f] + 8) + 7);
              uVar9 = (uint)*(byte *)(iVar3 + 7);
              uVar20 = (uint)*(ushort *)(iVar3 + 8);
              uVar11 = uVar19 * 1000;
              uVar15 = (uint)*(ushort *)(*(int *)(param_2[0x6f] + 8) + 8);
              uVar5 = uVar9 * 1000;
              uVar10 = uVar11;
              if (uVar11 <= uVar5) {
                uVar10 = uVar5;
              }
              param_2[0xa6] =
                   (short)(ushort)*(byte *)(*(int *)(iVar13 + 0x50) + 7) * 100 +
                   *(int *)(iVar18 + 0x298) + uVar10;
              uVar14 = uVar15 * 1000;
              uVar12 = uVar20 * 1000;
              uVar10 = uVar14;
              if (uVar14 <= uVar12) {
                uVar10 = uVar12;
              }
              if (uVar19 <= uVar9) {
                uVar11 = uVar5;
              }
              param_2[0xaa] =
                   (short)(ushort)*(byte *)(*(int *)(iVar13 + 0x50) + 7) * 100 +
                   *(int *)(iVar18 + 0x2a8) + uVar10;
              iVar3 = 0;
              uVar10 = *(int *)(iVar18 + 0x29c) + 1000;
              if (uVar11 < uVar10) {
                uVar11 = uVar10;
              }
              bVar21 = uVar9 < uVar20;
              if (bVar21) {
                uVar10 = uVar20 + 1;
              }
              param_2[0xa7] = uVar11;
              if (bVar21) {
                uVar9 = uVar10 - uVar9;
              }
              if (!bVar21) {
                uVar9 = uVar9 + 1;
              }
              if (uVar15 <= uVar20) {
                uVar14 = uVar12;
              }
              uVar10 = uVar9 * 1000 + *(int *)(iVar18 + 0x2ac);
              if (uVar14 < uVar10) {
                uVar14 = uVar10;
              }
              param_2[0xab] = uVar14;
              iVar13 = iVar18;
              while (iVar13 = *(int *)(iVar13 + 0x30), iVar13 != 0) {
                iVar3 = iVar3 + 1;
              }
              if (iVar3 != 0) {
                uVar11 = iVar3 * 0xfa + uVar11 + 0x73a;
              }
              iVar13 = 0;
              param_2[0xa8] = iVar3 * 0xfa + uVar11;
              iVar3 = iVar18;
              while (iVar3 = *(int *)(iVar3 + 0x30), iVar3 != 0) {
                iVar13 = iVar13 + 1;
              }
              if (iVar13 != 0) {
                uVar14 = iVar13 * 0xfa + uVar14 + 0x73a;
              }
              param_2[0xac] = iVar13 * 0xfa + uVar14;
              pcVar7 = *(code **)(*(int *)(iVar16 + 0x9c) + 0x9c);
              if (pcVar7 == (code *)0x0) {
LAB_c05bb51a:
                iVar3 = *(int *)(iVar18 + 0x1c4);
                if (iVar3 == 0) goto LAB_c05bb3ae;
LAB_c05bb524:
                if (*(int *)(iVar18 + 0x26c) == 0) goto LAB_c05bb3ae;
                iVar18 = *(int *)(*(int *)(iVar3 + 0x50) + 0x6c);
              }
              else {
LAB_c05bb3a0:
                (*pcVar7)(iVar16,param_2);
LAB_c05bb3a6:
                iVar18 = param_2[0xc];
                if (iVar18 != 0) goto LAB_c05bb51a;
LAB_c05bb3ae:
                iVar18 = 0;
              }
              if ((*(char *)(param_2 + 0x94) < '\0') && (param_2[0x6f] != 0)) {
                iVar3 = 0;
                if (iVar18 != 0) {
                  iVar3 = *(int *)(*(int *)(*(int *)(iVar18 + 0x114) +
                                           (*(byte *)((int)param_2 + 0x24e) + 0x3fffffff) * 4) +
                                  0x14c);
                }
                if ((*(int *)(*(int *)(param_2[0x6f] + 4) + 3) << 0x1d < 0) || (iVar3 == 2)) {
                  *(byte *)((int)param_2 + 0x251) = *(byte *)((int)param_2 + 0x251) | 4;
                  usb_enable_usb2_hardware_lpm(param_2);
                }
              }
              iVar3 = 0;
              printk(&DAT_c07710e4,"hub_port_init",0x153d);
              goto LAB_c05baef8;
            }
          }
          pcVar7 = *(code **)(*(int *)(iVar16 + 0x9c) + 0x9c);
          if (pcVar7 == (code *)0x0) goto LAB_c05bb3a6;
          goto LAB_c05bb3a0;
        }
        if ((iVar3 != -0x13) &&
           (dev_err(param_2 + 0x1c,"device descriptor read/all, error %d\n",iVar3), -1 < iVar3)) {
          iVar3 = -0x2a;
        }
      }
      else if (*(ushort *)((int)param_2 + 0x1aa) < 0x300) {
        iVar3 = -0x16;
        dev_err(param_2 + 0x1c,"got a wrong device descriptor, warm reset device\n");
        puVar22 = (undefined1 *)0x1;
        hub_port_reset(param_1,param_3,param_2,0x32,1);
      }
      else {
        if (*(short *)(param_2 + 0xf) == 0x200) goto LAB_c05bb31e;
        uVar11 = 0x200;
LAB_c05bb2dc:
        dev_err(param_2 + 0x1c,"Invalid ep0 maxpacket: %d\n",uVar11);
        iVar3 = -0x5a;
      }
    }
  }
LAB_c05bafdc:
  printk(&DAT_c07710e4,"hub_port_init",0x153d,iVar3,puVar22);
LAB_c05baee2:
  hub_port_disable(param_1,param_3,0);
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x94) << 0x1a)) {
    *param_2 = puStack_54;
  }
LAB_c05baef8:
  printk(&DAT_c0771100,"hub_port_init",0x1542);
  mutex_unlock(*(undefined4 *)(iVar16 + 0x10c));
  return iVar3;
}
