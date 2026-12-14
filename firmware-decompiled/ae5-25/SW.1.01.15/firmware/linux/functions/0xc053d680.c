// 功能：按标志解析字符串转义序列并还原：处理反斜杠 \\、\xHH、\n/\t 等转义写入目标缓冲区，返回写入长度，非法序列返回 -EINVAL。
// 名称：string_unescape
// 地址：0xc053d680
// 组件：Linux
// 反编译器：Ghidra 12.2

int string_unescape(byte *param_1,byte *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;

  bVar5 = *param_1;
  if (bVar5 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_3 + -1;
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      pbVar7 = param_2;
      do {
        pbVar3 = param_1;
        pbVar8 = pbVar7;
        if (((bVar5 != 0x5c) || (uVar6 = (uint)param_1[1], uVar6 == 0)) || (iVar4 == 1)) {
LAB_c053d6ac:
          bVar5 = *pbVar3;
          param_1 = pbVar3 + 1;
          pbVar7 = pbVar8;
          goto LAB_c053d6b2;
        }
        iVar4 = param_3 + -2;
        pbVar3 = param_1 + 1;
        if ((param_4 & 1) != 0) {
          switch(uVar6) {
          case 0x66:
            *pbVar7 = 0xc;
            break;
          default:
            goto switchD_c053d700_caseD_67;
          case 0x6e:
            *pbVar7 = 10;
            break;
          case 0x72:
            *pbVar7 = 0xd;
            break;
          case 0x74:
            *pbVar7 = 9;
            break;
          case 0x76:
            *pbVar7 = 0xb;
          }
          goto LAB_c053d7dc;
        }
switchD_c053d700_caseD_67:
        if (((param_4 & 2) == 0) || (7 < uVar6 - 0x30)) {
          if (((param_4 & 4) != 0) &&
             ((uVar6 == 0x78 && (iVar1 = hex_to_bin(param_1[2]), -1 < iVar1)))) {
            iVar2 = hex_to_bin(param_1[3]);
            bVar5 = (byte)iVar1;
            if (iVar2 < 0) {
              param_1 = param_1 + 3;
            }
            else {
              param_1 = param_1 + 4;
              bVar5 = (byte)iVar2 | (byte)(iVar1 << 4);
            }
            goto LAB_c053d6b2;
          }
          if ((param_4 & 8) == 0) goto LAB_c053d6ea;
          bVar5 = param_1[1];
          if (bVar5 == 0x61) {
            *pbVar7 = 7;
          }
          else if (bVar5 < 0x62) {
            if ((bVar5 != 0x22) && (bVar5 != 0x5c)) {
LAB_c053d6ea:
              pbVar8 = pbVar7 + 1;
              *pbVar7 = 0x5c;
              goto LAB_c053d6ac;
            }
            *pbVar7 = bVar5;
          }
          else {
            if (bVar5 != 0x65) goto LAB_c053d6ea;
            *pbVar7 = 0x1b;
          }
LAB_c053d7dc:
          param_1 = param_1 + 2;
          param_3 = iVar4;
        }
        else {
          uVar6 = uVar6 & 7;
          param_1 = param_1 + 2;
          do {
            bVar5 = (byte)uVar6;
            pbVar8 = param_1 + 1;
            uVar9 = (*param_1 & 7) + uVar6 * 8;
            if ((7 < *param_1 - 0x30) || (2 < (int)param_1 - (int)pbVar3)) break;
            uVar6 = uVar9 & 0xff;
            bVar5 = (byte)uVar9;
            param_1 = pbVar8;
          } while (uVar6 < 0x20);
LAB_c053d6b2:
          *pbVar7 = bVar5;
          param_3 = iVar4;
        }
        pbVar7 = pbVar7 + 1;
        bVar5 = *param_1;
      } while ((bVar5 != 0) && (iVar4 = param_3 + -1, iVar4 != 0));
      iVar4 = (int)pbVar7 - (int)param_2;
      param_2 = pbVar7;
    }
  }
  *param_2 = 0;
  return iVar4;
}
