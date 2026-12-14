// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlStrndup，使用字符串 "extension"，并访问全局量 DAT_000b462b，根据条件分支处理。
// 名称：FUN_00077fe4
// 地址：0x77fe4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_00077fe4(byte *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  byte *pbVar8;

  if (param_1 == (byte *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (*param_1 != 0) {
      iVar4 = xmlStrEqual(param_1,&DAT_000b462b);
      if (iVar4 == 0) {
        do {
          if (((byte)(*param_1 - 9) < 0x18) &&
             ((int)((0x800013U >> (uint)(byte)(*param_1 - 9)) << 0x1f) < 0)) {
            pbVar8 = param_1 + 1;
          }
          else {
            pbVar2 = param_1;
            do {
              pbVar8 = pbVar2;
              bVar1 = *pbVar8;
              if (((bVar1 & 0xdf) == 0) || (bVar1 - 9 < 2)) break;
              pbVar2 = pbVar8 + 1;
            } while (bVar1 != 0xd);
            if (param_1 == pbVar8) goto LAB_0007800a;
            iVar4 = xmlStrndup(param_1,(int)pbVar8 - (int)param_1);
            iVar5 = xmlStrEqual(iVar4,"extension");
            if (iVar5 == 0) {
              iVar5 = xmlStrEqual(iVar4,"restriction");
              if (iVar5 != 0) {
                if ((param_4 & *param_2) == 0) {
                  uVar7 = *param_2 | param_4;
                  goto LAB_00078082;
                }
                goto LAB_00078084;
              }
              iVar5 = xmlStrEqual(iVar4,"substitution");
              if (iVar5 != 0) {
                if (param_5 == 0xffffffff) goto LAB_0007814e;
                if ((param_5 & *param_2) == 0) {
                  uVar7 = param_5 | *param_2;
                  goto LAB_00078082;
                }
                goto LAB_00078084;
              }
              iVar5 = xmlStrEqual(iVar4,"list");
              if (iVar5 == 0) {
                iVar5 = xmlStrEqual(iVar4,"union");
                if ((iVar5 == 0) || (param_7 == 0xffffffff)) goto LAB_0007814e;
                if ((param_7 & *param_2) == 0) {
                  uVar7 = param_7 | *param_2;
                  goto LAB_00078082;
                }
                goto LAB_00078084;
              }
              if (param_6 != 0xffffffff) {
                if ((param_6 & *param_2) == 0) {
                  uVar7 = param_6 | *param_2;
                  goto LAB_00078082;
                }
                goto LAB_00078084;
              }
LAB_0007814e:
              if (iVar4 == 0) {
                return 1;
              }
              bVar6 = true;
LAB_00078152:
              (*xmlFree)(iVar4);
              if (bVar6) {
                return 1;
              }
            }
            else {
              if (param_3 == 0xffffffff) goto LAB_0007814e;
              if ((param_3 & *param_2) == 0) {
                uVar7 = *param_2 | param_3;
LAB_00078082:
                *param_2 = uVar7;
              }
LAB_00078084:
              if (iVar4 != 0) {
                bVar6 = false;
                goto LAB_00078152;
              }
            }
            if (*pbVar8 == 0) goto LAB_0007800a;
          }
          param_1 = pbVar8;
        } while( true );
      }
      if (param_3 != 0xffffffff) {
        *param_2 = *param_2 | param_3;
      }
      param_4 = param_4 | *param_2;
      if (param_5 != 0xffffffff) {
        param_4 = param_5 | param_4;
      }
      *param_2 = param_4;
      if (param_6 != 0xffffffff) {
        *param_2 = *param_2 | param_6;
      }
      if (param_7 != 0xffffffff) {
        *param_2 = *param_2 | param_7;
      }
    }
LAB_0007800a:
    uVar3 = 0;
  }
  return uVar3;
}
