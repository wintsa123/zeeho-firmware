// 功能：把字符串转义输出到目标缓冲区：按 flags 与 only 字符集对控制字符、引号等做 \xHH 或 \n/\t 风格转义，返回写入长度，空间不足返回 -ENOSPC。
// 名称：string_escape_mem
// 地址：0xc053d80c
// 组件：Linux
// 反编译器：Ghidra 12.2

int string_escape_mem(byte *param_1,int param_2,byte *param_3,int param_4,uint param_5,char *param_6
                     )

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar7;
  byte *pbVar6;
  byte *pbVar8;
  byte bVar9;
  uint __c;

  pbVar8 = param_3 + param_4;
  bVar1 = false;
  if ((param_6 != (char *)0x0) && (bVar1 = false, *param_6 != '\0')) {
    bVar1 = true;
  }
  if (param_2 == 0) {
    return 0;
  }
  pbVar4 = param_3;
  pbVar7 = param_1;
  do {
    while( true ) {
      pbVar6 = pbVar7 + 1;
      bVar9 = *pbVar7;
      __c = (uint)bVar9;
      pbVar7 = pbVar6;
      if ((((param_5 & 0x10) != 0) && (((&DAT_c06e3e60)[__c] & 0x97) != 0)) ||
         ((bVar1 && (pcVar2 = strchr(param_6,__c), pcVar2 == (char *)0x0)))) break;
      if (((param_5 & 1) == 0) || (uVar3 = __c - 9 & 0xff, 4 < uVar3)) {
        if ((param_5 & 2) == 0) {
LAB_c053d910:
          uVar3 = ((param_5 ^ 4) & 7) >> 2;
          if (__c != 0) {
            uVar3 = 1;
          }
          if (uVar3 != 0) {
            if ((param_5 & 8) == 0) {
              if (-1 < (int)(param_5 << 0x1a)) break;
              if (pbVar4 < pbVar8) {
                *pbVar4 = 0x5c;
              }
              if (pbVar4 + 1 < pbVar8) {
                pbVar4[1] = 0x78;
              }
              if (pbVar4 + 2 < pbVar8) {
                pbVar4[2] = "0123456789abcdef"[bVar9 >> 4];
              }
              if (pbVar4 + 3 < pbVar8) {
                pbVar4[3] = "0123456789abcdef"[__c & 0xf];
              }
            }
            else {
              if (pbVar4 < pbVar8) {
                *pbVar4 = 0x5c;
              }
              if (pbVar4 + 1 < pbVar8) {
                pbVar4[1] = (bVar9 >> 6) + 0x30;
              }
              if (pbVar4 + 2 < pbVar8) {
                pbVar4[2] = (char)((__c & 0x3f) >> 3) + 0x30;
              }
              if (pbVar4 + 3 < pbVar8) {
                pbVar5 = pbVar4 + 4;
                pbVar4[3] = (bVar9 & 7) + 0x30;
                goto LAB_c053d89e;
              }
            }
            pbVar5 = pbVar4 + 4;
            goto LAB_c053d89e;
          }
          if (pbVar4 < pbVar8) {
            *pbVar4 = 0x5c;
          }
          if (pbVar4 + 1 < pbVar8) {
            pbVar4[1] = 0x30;
          }
        }
        else {
          if (__c == 0x1b) {
            bVar9 = 0x65;
          }
          else if (__c != 0x5c) {
            if (__c != 7) goto LAB_c053d910;
            bVar9 = 0x61;
          }
          if (pbVar4 < pbVar8) {
            *pbVar4 = 0x5c;
          }
          if (pbVar4 + 1 < pbVar8) {
            pbVar4[1] = bVar9;
          }
        }
      }
      else {
        if (pbVar4 < pbVar8) {
          *pbVar4 = 0x5c;
        }
        if (pbVar4 + 1 < pbVar8) {
          pbVar4[1] = "tnvfr"[uVar3];
        }
      }
      pbVar5 = pbVar4 + 2;
      pbVar4 = pbVar5;
      if (param_1 + param_2 == pbVar6) goto LAB_c053d8ea;
    }
    pbVar5 = pbVar4 + 1;
    if (pbVar4 < pbVar8) {
      *pbVar4 = bVar9;
    }
LAB_c053d89e:
    pbVar4 = pbVar5;
  } while (param_1 + param_2 != pbVar6);
LAB_c053d8ea:
  return (int)pbVar5 - (int)param_3;
}
