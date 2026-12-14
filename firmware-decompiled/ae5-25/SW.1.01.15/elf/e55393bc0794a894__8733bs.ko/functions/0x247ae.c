// 功能：实现 rtw_ieee802_11_parse_elems：解析输入并执行相应处理流程；调用 _rtw_memset、printk、failed、ignored、element，使用字符串 "%s%sRTW: IEEE 802.11 element parse failed (id…"，并访问全局量 LAB_0002488c，按多分支选择处理路径。
// 名称：rtw_ieee802_11_parse_elems
// 地址：0x247ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ieee802_11_parse_elems(byte *param_1,uint param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int local_30;

  _rtw_memset(param_3,0,0xd8);
  if (param_2 < 2) {
    local_30 = 0;
  }
  else {
    local_30 = 0;
    do {
      pbVar5 = param_1 + 2;
      bVar2 = *param_1;
      bVar1 = param_1[1];
      uVar6 = (uint)bVar1;
      param_2 = param_2 - 2;
      if (param_2 < uVar6) {
        if (param_4 == 0) {
          return 0xffffffff;
        }
        if (rtw_drv_log_level < 4) {
          return 0xffffffff;
        }
        printk("%s%sRTW: IEEE 802.11 element parse failed (id=%d elen=%d left=%lu)\n",&_LC2,&_LC2,
               bVar2,uVar6,param_2);
        return 0xffffffff;
      }
      if (bVar2 < 0x47) {
        switch(bVar2) {
        case 0:
          *param_3 = pbVar5;
          *(byte *)(param_3 + 1) = bVar1;
          break;
        case 1:
          param_3[2] = pbVar5;
          *(byte *)(param_3 + 3) = bVar1;
          break;
        case 2:
          param_3[4] = pbVar5;
          *(byte *)(param_3 + 5) = bVar1;
          break;
        case 3:
          param_3[6] = pbVar5;
          *(byte *)(param_3 + 7) = bVar1;
          break;
        case 4:
          param_3[8] = pbVar5;
          *(byte *)(param_3 + 9) = bVar1;
          break;
        case 5:
          param_3[10] = pbVar5;
          *(byte *)(param_3 + 0xb) = bVar1;
          break;
        case 6:
          param_3[0xc] = pbVar5;
          *(byte *)(param_3 + 0xd) = bVar1;
          break;
        default:
          goto switchD_000248b0_caseD_7;
        case 0x10:
          param_3[0xe] = pbVar5;
          *(byte *)(param_3 + 0xf) = bVar1;
          break;
        case 0x21:
          param_3[0x1e] = pbVar5;
          *(byte *)(param_3 + 0x1f) = bVar1;
          break;
        case 0x24:
          param_3[0x20] = pbVar5;
          *(byte *)(param_3 + 0x21) = bVar1;
          break;
        case 0x2a:
          param_3[0x10] = pbVar5;
          *(byte *)(param_3 + 0x11) = bVar1;
          break;
        case 0x2d:
          param_3[0x28] = pbVar5;
          *(byte *)(param_3 + 0x29) = bVar1;
          break;
        case 0x30:
          param_3[0x16] = pbVar5;
          *(byte *)(param_3 + 0x17) = bVar1;
          break;
        case 0x32:
          param_3[0x12] = pbVar5;
          *(byte *)(param_3 + 0x13) = bVar1;
          break;
        case 0x36:
          param_3[0x22] = pbVar5;
          *(byte *)(param_3 + 0x23) = bVar1;
          break;
        case 0x37:
          param_3[0x24] = pbVar5;
          *(byte *)(param_3 + 0x25) = bVar1;
          break;
        case 0x38:
          param_3[0x26] = pbVar5;
          *(byte *)(param_3 + 0x27) = bVar1;
          break;
        case 0x3d:
          param_3[0x2a] = pbVar5;
          *(byte *)(param_3 + 0x2b) = bVar1;
          break;
        case 0x46:
          param_3[0x34] = pbVar5;
          *(byte *)(param_3 + 0x35) = bVar1;
        }
        goto LAB_0002488c;
      }
      if ((byte)(bVar2 + 0x41) < 0x1f) {
        switch(bVar2) {
        case 0xbf:
          param_3[0x2e] = pbVar5;
          *(byte *)(param_3 + 0x2f) = bVar1;
          break;
        case 0xc0:
          param_3[0x30] = pbVar5;
          *(byte *)(param_3 + 0x31) = bVar1;
          break;
        default:
          goto switchD_000248b0_caseD_7;
        case 199:
          param_3[0x32] = pbVar5;
          *(byte *)(param_3 + 0x33) = bVar1;
          break;
        case 0xdd:
          if (uVar6 < 4) {
            if ((param_4 != 0) && (3 < rtw_drv_log_level)) {
              printk("%s%sRTW: short vendor specific information element ignored (len=%lu)\n",&_LC2,
                     &_LC2,uVar6);
            }
          }
          else {
            uVar4 = (uint)param_1[3] << 8 | (uint)param_1[2] << 0x10 | (uint)param_1[4];
            if (uVar4 == 0x50f2) {
              bVar2 = param_1[5];
              if (bVar2 == 2) {
                if (uVar6 < 5) {
                  if (4 < rtw_drv_log_level) {
                    printk("%s%sRTW: short WME information element ignored (len=%lu)\n",&_LC2,&_LC2,
                           4);
                  }
                  goto LAB_00024a54;
                }
                bVar2 = param_1[6];
                if (bVar2 < 2) {
                  param_3[0x18] = pbVar5;
                  *(byte *)(param_3 + 0x19) = bVar1;
                }
                else {
                  if (bVar2 != 2) {
                    if (4 < rtw_drv_log_level) {
                      printk("%s%sRTW: unknown WME information element ignored (subtype=%d len=%lu)\n"
                             ,&_LC2,&_LC2,bVar2,uVar6);
                    }
                    goto LAB_00024a54;
                  }
                  param_3[0x1a] = pbVar5;
                  *(byte *)(param_3 + 0x1b) = bVar1;
                }
              }
              else if (bVar2 == 4) {
                param_3[0x1c] = pbVar5;
                *(byte *)(param_3 + 0x1d) = bVar1;
              }
              else {
                if (bVar2 != 1) {
                  if (4 < rtw_drv_log_level) {
                    printk("%s%sRTW: Unknown Microsoft information element ignored (type=%d len=%lu)\n"
                           ,&_LC2,&_LC2,bVar2,uVar6);
                  }
                  goto LAB_00024a54;
                }
                param_3[0x14] = pbVar5;
                *(byte *)(param_3 + 0x15) = bVar1;
              }
              break;
            }
            if (uVar4 == 0x904c) {
              if (param_1[5] == 0x33) {
                param_3[0x2c] = pbVar5;
                *(byte *)(param_3 + 0x2d) = bVar1;
                break;
              }
              if (4 < rtw_drv_log_level) {
                printk("%s%sRTW: Unknown Broadcom information element ignored (type=%d len=%lu)\n",
                       &_LC2,&_LC2,param_1[5],uVar6);
              }
            }
            else if (4 < rtw_drv_log_level) {
              printk("%s%sRTW: unknown vendor specific information element ignored (vendor OUI %02x:%02x:%02x len=%lu)\n"
                     ,&_LC2,&_LC2,(uint)param_1[2],(uint)param_1[3],(uint)param_1[4],uVar6);
            }
          }
LAB_00024a54:
          local_30 = local_30 + 1;
        }
      }
      else {
switchD_000248b0_caseD_7:
        local_30 = local_30 + 1;
        if ((param_4 != 0) && (4 < rtw_drv_log_level)) {
          printk("%s%sRTW: IEEE 802.11 element parse ignored unknown element (id=%d elen=%d)\n",
                 &_LC2,&_LC2,bVar2,uVar6);
        }
      }
LAB_0002488c:
      param_2 = param_2 - uVar6;
      param_1 = pbVar5 + uVar6;
    } while (1 < param_2);
  }
  uVar3 = 0xffffffff;
  if ((param_2 == 0) && (uVar3 = 0, local_30 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}
