// 功能：解析 VPD 页 0x83 的设备标识描述符，按 NAA/EUI/T10 格式生成 lun id 字符串。
// 名称：scsi_vpd_lun_id
// 地址：0xc0599908
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_vpd_lun_id(int param_1,char *param_2,uint param_3)

{
  uint __n;
  byte bVar1;
  int iVar2;
  char *__format;
  uint __n_00;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar5 = *(int *)(param_1 + 0x8c);
  if (iVar5 == 0) {
    __n = 0xfffffffa;
  }
  else if (param_3 < 0x15) {
    __n = 0xffffffea;
  }
  else {
    __memzero(param_2,param_3);
    iVar2 = *(int *)(param_1 + 0x88);
    uVar3 = iVar5 + 4;
    if (uVar3 < (uint)(iVar5 + iVar2)) {
      __n = 0xffffffea;
      uVar6 = 0;
      bVar1 = 0xff;
      do {
        if ((*(byte *)(uVar3 + 1) & 0x30) == 0) {
          bVar4 = *(byte *)(uVar3 + 1) & 0xf;
          switch(bVar4) {
          case 1:
            uVar7 = (uint)*(byte *)(uVar3 + 3);
            if ((uVar6 <= uVar7) && (0xfc < (byte)(bVar1 - 2))) {
              if (param_3 < uVar7 + 4) {
                uVar6 = param_3 - 4 & 0xff;
              }
              else {
                uVar6 = uVar7;
              }
              __n = snprintf(param_2,param_3,"t10.%*pE",uVar6,(void *)(uVar3 + 4));
              uVar7 = (uint)*(byte *)(uVar3 + 3);
              iVar2 = *(int *)(param_1 + 0x88);
              bVar1 = bVar4;
            }
            break;
          case 2:
            uVar7 = (uint)*(byte *)(uVar3 + 3);
            if (uVar6 <= uVar7) {
              if (bVar1 != 3 || uVar7 != uVar6) {
                uVar6 = uVar7;
                if (uVar7 == 0xc) {
                  __format = "eui.%12phN";
                }
                else if (uVar7 == 0x10) {
                  __format = "eui.%16phN";
                }
                else {
                  if (uVar7 != 8) {
                    uVar6 = 0;
                    bVar1 = bVar4;
                    break;
                  }
                  __format = "eui.%8phN";
                }
                goto LAB_c0599a66;
              }
              bVar1 = 3;
            }
            break;
          case 3:
            uVar7 = (uint)*(byte *)(uVar3 + 3);
            if (uVar6 <= uVar7) {
              uVar6 = uVar7;
              if (uVar7 == 8) {
                __format = "naa.%8phN";
              }
              else {
                if (uVar7 != 0x10) {
                  uVar6 = 0;
                  bVar1 = bVar4;
                  break;
                }
                __format = "naa.%16phN";
              }
LAB_c0599a66:
              __n = snprintf(param_2,param_3,__format,uVar3 + 4);
              uVar7 = (uint)*(byte *)(uVar3 + 3);
              iVar2 = *(int *)(param_1 + 0x88);
              bVar1 = bVar4;
            }
            break;
          default:
            goto switchD_c059995c_caseD_4;
          case 8:
            __n_00 = (uint)*(byte *)(uVar3 + 3);
            uVar7 = __n_00;
            if (__n_00 < uVar6 + 4) {
            }
            else if ((uVar6 == 0) || (__n_00 <= param_3)) {
              if (__n_00 < param_3) {
                mmiocpy(param_2,(void *)(uVar3 + 4),__n_00);
                uVar7 = (uint)*(byte *)(uVar3 + 3);
                iVar2 = *(int *)(param_1 + 0x88);
                __n = __n_00;
                uVar6 = __n_00;
                bVar1 = bVar4;
              }
              else {
                __n = param_3 - 1 & 0xff;
                mmiocpy(param_2,(void *)(uVar3 + 4),__n);
                if (__n_00 == __n) {
                  uVar7 = (uint)*(byte *)(uVar3 + 3);
                  iVar2 = *(int *)(param_1 + 0x88);
                  uVar6 = __n;
                  bVar1 = bVar4;
                }
                else {
                  uVar7 = (uint)*(byte *)(uVar3 + 3);
                  iVar2 = *(int *)(param_1 + 0x88);
                  __n = __n_00;
                  uVar6 = 6;
                  bVar1 = bVar4;
                }
              }
            }
          }
        }
        else {
switchD_c059995c_caseD_4:
          uVar7 = (uint)*(byte *)(uVar3 + 3);
        }
        uVar3 = uVar3 + uVar7 + 4;
      } while (uVar3 < (uint)(iVar5 + iVar2));
    }
    else {
      __n = 0xffffffea;
    }
  }
  return __n;
}
