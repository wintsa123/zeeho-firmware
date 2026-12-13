// 功能：功能未能确认；可见对 hub_ext_port_status、hub_port_warm_reset_required 的调用。
// 名称：hub_port_reset
// 地址：0xc05ba92c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hub_port_reset(undefined4 *param_1,int param_2,uint *param_3,int param_4,byte param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_34 [2];
  undefined2 uStack_32;
  ushort uStack_30;
  ushort uStack_2e;
  uint auStack_2c [2];

  iVar6 = *(int *)(param_1[0x45] + (param_2 + 0x3fffffff) * 4);
  uVar11 = (uint)param_5;
  if (*(char *)(param_1[1] + 0x1ae) == '\x03') {
    if ((uVar11 == 0) &&
       (iVar12 = hub_ext_port_status(param_1,param_2,0,&uStack_32,auStack_34,0), iVar12 == 0)) {
      uVar11 = hub_port_warm_reset_required(param_1,param_2,uStack_32);
    }
  }
  else {
    if (uVar11 != 0) {
      dev_err(*param_1,"only USB3 hub support warm reset\n");
      return 0xffffffea;
    }
    down_read(&DAT_c0825164);
  }
  _clear_bit(param_2,param_1 + 0x13);
  iVar12 = 5;
  do {
    if (uVar11 == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 0x1c;
    }
    uVar1 = set_port_feature(param_1[1],param_2,uVar3);
    if (uVar1 == 0xffffffed) goto LAB_c05ba9d4;
    uVar9 = uVar1;
    if (uVar1 == 0) goto LAB_c05baa4e;
LAB_c05ba9a4:
    puVar4 = &UNK_c0770d70;
    if (uVar11 == 0) {
      puVar4 = &DAT_c07556d8;
    }
    dev_err(iVar6 + 8,"cannot %sreset (err = %d)\n",puVar4,uVar1);
    if (uVar1 == 0xffffff95) {
LAB_c05ba9d4:
      uVar3 = param_1[1];
LAB_c05ba9d6:
      do {
        usb_clear_port_feature(uVar3,param_2,0x14);
        uVar9 = uVar1;
        if (*(char *)(param_1[1] + 0x1ae) != '\x03') goto LAB_c05baad2;
        usb_clear_port_feature(param_1[1],param_2,0x1d);
        usb_clear_port_feature(param_1[1],param_2,0x19);
        if (param_3 != (uint *)0x0) goto LAB_c05bab76;
LAB_c05baa02:
        iVar2 = hub_ext_port_status(param_1,param_2,0,&uStack_32,auStack_34,0);
        if ((iVar2 < 0) ||
           (uVar11 = hub_port_warm_reset_required(param_1,param_2,uStack_32), uVar11 == 0))
        goto LAB_c05baacc;
        iVar12 = iVar12 + -1;
        if (iVar12 == 0) goto LAB_c05baabc;
        param_4 = 200;
        uVar1 = set_port_feature(param_1[1],param_2,0x1c);
        if (uVar1 == 0xffffffed) goto LAB_c05ba9d4;
        uVar9 = uVar1;
        if (uVar1 != 0) goto LAB_c05ba9a4;
LAB_c05baa4e:
        uVar10 = uVar9;
        auStack_2c[0] = uVar9;
        while( true ) {
          msleep(param_4);
          iVar2 = param_1[1];
          if (((*(char *)(iVar2 + 0x1ae) == '\x03') && (0x30f < *(ushort *)(iVar2 + 0x1aa))) &&
             (*(int *)(*(int *)(iVar2 + 0x1bc) + 0xc) != 0)) {
            uVar1 = hub_ext_port_status(param_1,param_2,2,&uStack_30,&uStack_2e,auStack_2c);
          }
          else {
            uVar1 = hub_ext_port_status(param_1,param_2,0,&uStack_30,&uStack_2e,0);
          }
          if ((int)uVar1 < 0) {
            if (uVar1 == 0xffffff95) goto LAB_c05ba9d4;
            if (uVar1 != 0xffffffed) goto LAB_c05baab0;
            uVar3 = param_1[1];
            goto LAB_c05ba9d6;
          }
          if ((uStack_30 & 0x11) == 1) break;
          if ((int)uVar10 < 0x14) {
            uVar10 = uVar10 + param_4;
          }
          else {
            uVar10 = uVar10 + 200;
            if (799 < uVar10) break;
            param_4 = 200;
          }
        }
        if ((int)((uint)uStack_30 << 0x1b) < 0) {
LAB_c05bacbc:
          uVar1 = 0xfffffff0;
          break;
        }
        iVar2 = hub_port_warm_reset_required(param_1,param_2);
        if (iVar2 == 0) {
          uVar1 = (uint)uStack_30;
          if (-1 < (int)(uVar1 << 0x1f)) {
            uVar1 = 0xffffff95;
            printk(&DAT_c0770db8);
            goto LAB_c05ba9d4;
          }
          iVar2 = param_1[1];
          if ((*(char *)(iVar2 + 0x1ae) != '\x03') && ((int)((uint)uStack_2e << 0x1f) < 0)) {
            printk(&DAT_c0770de4);
            usb_clear_port_feature(param_1[1],param_2,0x10);
            uVar1 = 0xfffffff5;
            break;
          }
          if (-1 < (int)(uVar1 << 0x1e)) goto LAB_c05bacbc;
          if (param_3 == (uint *)0x0) {
            usb_clear_port_feature(iVar2,param_2,0x14);
            if (*(char *)(param_1[1] + 0x1ae) != '\x03') goto LAB_c05babe6;
            usb_clear_port_feature(param_1[1],param_2,0x1d);
            usb_clear_port_feature(param_1[1],param_2,0x19);
          }
          else {
            if ((*(int *)(iVar2 + 0x30) == 0) &&
               ((int)((uint)*(byte *)(*(int *)(iVar2 + 0x34) + 0xac) << 0x1a) < 0)) {
              param_3[7] = 4;
              uVar3 = param_1[1];
            }
            else if (*(char *)(iVar2 + 0x1ae) == '\x03') {
              if ((0x30f < *(ushort *)(iVar2 + 0x1aa)) &&
                 (iVar2 = *(int *)(*(int *)(iVar2 + 0x1bc) + 0xc), iVar2 != 0)) {
                iVar5 = 0;
                do {
                  iVar8 = iVar5 + 2;
                  iVar5 = iVar5 + 1;
                  uVar11 = *(uint *)(iVar2 + iVar8 * 4 + 4);
                  if ((auStack_2c[0] & 0xf) == (uVar11 & 0xf)) {
                    if ((uVar11 & 0xc000) != 0) {
                      param_3[7] = 6;
                      uVar3 = param_1[1];
                      goto LAB_c05bab52;
                    }
                    break;
                  }
                } while ((*(uint *)(iVar2 + 4) & 0x1f) + 1 != iVar5);
              }
              param_3[7] = 5;
              uVar3 = param_1[1];
            }
            else if ((int)(uVar1 << 0x15) < 0) {
              param_3[7] = 3;
              uVar3 = param_1[1];
            }
            else {
              if ((int)(uVar1 << 0x16) < 0) {
                uVar11 = 1;
              }
              else {
                uVar11 = 2;
              }
              param_3[7] = uVar11;
              uVar3 = param_1[1];
            }
LAB_c05bab52:
            usb_clear_port_feature(uVar3,param_2,0x14);
            if (*(char *)(param_1[1] + 0x1ae) != '\x03') goto LAB_c05babe6;
            usb_clear_port_feature(param_1[1],param_2,0x1d);
            usb_clear_port_feature(param_1[1],param_2,0x19);
LAB_c05bab76:
            usb_clear_port_feature(param_1[1],param_2,0x10);
          }
          goto LAB_c05baa02;
        }
        uVar3 = param_1[1];
        uVar1 = 0xffffff95;
      } while( true );
    }
LAB_c05baab0:
    iVar12 = iVar12 + -1;
    param_4 = 200;
    uVar9 = uVar1;
    if (iVar12 == 0) {
LAB_c05baabc:
      dev_err(iVar6 + 8,"Cannot enable. Maybe the USB cable is bad?\n");
LAB_c05baacc:
      if (uVar9 == 0) {
LAB_c05babe6:
        msleep(0x32);
        if (param_3 != (uint *)0x0) {
          if (((byte)param_3[0x94] & 0x20) == 0) {
            *param_3 = (byte)param_3[0x94] & 0x20;
          }
          pcVar7 = *(code **)(*(int *)(param_3[0xd] + 0x9c) + 0x98);
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(param_3[0xd],param_3);
          }
          usb_set_device_state(param_3,5);
        }
      }
      else {
LAB_c05baad2:
        if (param_3 != (uint *)0x0) {
          usb_set_device_state(param_3,0);
        }
      }
      if (*(char *)(param_1[1] + 0x1ae) != '\x03') {
        up_read(&DAT_c0825164);
      }
      return uVar9;
    }
  } while( true );
}
