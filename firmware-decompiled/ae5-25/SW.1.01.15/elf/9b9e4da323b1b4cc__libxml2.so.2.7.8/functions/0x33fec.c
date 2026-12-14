// 功能：实现 xmlCheckLanguageID：检查条件或比较数据并返回判断结果；操作全局量 LAB_0003402c、LAB_00034104，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlCheckLanguageID
// 地址：0x33fec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlCheckLanguageID(byte *param_1)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;

  if (param_1 == (byte *)0x0) {
    return false;
  }
  if ((((*param_1 & 0xdf) == 0x49) || ((*param_1 & 0xdf) == 0x58)) && (param_1[1] == 0x2d)) {
    param_1 = param_1 + 1;
    do {
      param_1 = param_1 + 1;
      uVar4 = (uint)*param_1;
    } while ((uVar4 & 0xffffffdf) - 0x41 < 0x1a);
LAB_0003402c:
    bVar1 = uVar4 == 0;
  }
  else {
    pbVar6 = param_1;
    do {
      pbVar3 = pbVar6;
      uVar4 = (uint)*pbVar3;
      pbVar6 = pbVar3 + 1;
    } while ((uVar4 & 0xffffffdf) - 0x41 < 0x1a);
    iVar2 = (int)pbVar3 - (int)param_1;
    if (iVar2 < 4) {
      if (1 < iVar2) {
        if (uVar4 == 0) {
          return true;
        }
        if (uVar4 == 0x2d) {
          pbVar5 = pbVar3 + 1;
          pbVar6 = pbVar5;
          if (pbVar3[1] - 0x30 < 10) {
LAB_00034104:
            if ((pbVar6[1] - 0x30 < 10) && (pbVar6[2] - 0x30 < 10)) {
              pbVar3 = pbVar6 + 3;
LAB_000340d2:
              if (*pbVar3 == 0) {
                return true;
              }
              if (*pbVar3 == 0x2d) {
                pbVar5 = pbVar3 + 1;
                pbVar6 = pbVar5;
                do {
                  pbVar3 = pbVar6;
                  pbVar6 = pbVar3 + 1;
                } while ((*pbVar3 & 0xffffffdf) - 0x41 < 0x1a);
                if (pbVar3 + (-5 - (int)pbVar5) < (byte *)0x4) {
LAB_000340f6:
                  if (*pbVar3 == 0) {
                    return true;
                  }
                  return *pbVar3 == 0x2d;
                }
              }
            }
          }
          else {
            do {
              pbVar3 = pbVar6;
              pbVar6 = pbVar3 + 1;
              uVar4 = (uint)*pbVar3;
            } while ((uVar4 & 0xffffffdf) - 0x41 < 0x1a);
            iVar2 = (int)pbVar3 - (int)pbVar5;
            if (iVar2 == 4) {
LAB_000340a0:
              if (*pbVar3 == 0) {
                return true;
              }
              if (*pbVar3 == 0x2d) {
                pbVar6 = pbVar3 + 1;
                if (pbVar3[1] - 0x30 < 10) goto LAB_00034104;
                pbVar5 = pbVar6;
                do {
                  pbVar3 = pbVar5;
                  pbVar5 = pbVar3 + 1;
                } while ((*pbVar3 & 0xffffffdf) - 0x41 < 0x1a);
                if (((int)pbVar3 - (int)pbVar6) - 5U < 4) goto LAB_000340f6;
                if ((int)pbVar3 - (int)pbVar6 == 2) goto LAB_000340d2;
              }
            }
            else {
              if (iVar2 == 2) goto LAB_000340d2;
              if (iVar2 - 5U < 4) goto LAB_000340f6;
              if (iVar2 == 3) {
                if (uVar4 == 0) {
                  return true;
                }
                if (uVar4 == 0x2d) {
                  if (pbVar3[1] - 0x30 < 10) goto LAB_00034104;
                  pbVar5 = pbVar6;
                  do {
                    pbVar3 = pbVar5;
                    pbVar5 = pbVar3 + 1;
                  } while ((*pbVar3 & 0xffffffdf) - 0x41 < 0x1a);
                  iVar2 = (int)pbVar3 - (int)pbVar6;
                  if (iVar2 == 2) goto LAB_000340d2;
                  if (iVar2 - 5U < 4) goto LAB_000340f6;
                  if (iVar2 == 4) goto LAB_000340a0;
                }
              }
            }
          }
        }
      }
    }
    else if (iVar2 < 9) goto LAB_0003402c;
    bVar1 = false;
  }
  return bVar1;
}
