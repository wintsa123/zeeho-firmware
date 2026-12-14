// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlStrndup，使用字符串 "extension"，并访问全局量 DAT_000d3574，根据条件分支处理。
// 名称：FUN_0008cb3c
// 地址：0x8cb3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0008cb3c(byte *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  bool bVar7;

  if (param_1 == (byte *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*param_1 != 0) {
      iVar2 = xmlStrEqual(param_1,&DAT_000d3574);
      if (iVar2 == 0) {
        bVar4 = *param_1;
LAB_0008cb84:
        uVar5 = (uint)(byte)(bVar4 - 9);
        if (uVar5 < 0x18) goto LAB_0008cbf2;
LAB_0008cb8e:
        pbVar6 = param_1;
        if (bVar4 != 0) {
          do {
            param_1 = pbVar6;
            do {
              param_1 = param_1 + 1;
              bVar4 = *param_1;
              if ((bVar4 & 0xdf) == 0) break;
              bVar7 = 0xc < bVar4;
              if (bVar4 != 0xd) {
                bVar7 = bVar4 != 9;
              }
            } while (bVar7 && (bVar4 != 0xd && bVar4 != 10));
            if (pbVar6 == param_1) break;
            iVar2 = xmlStrndup(pbVar6,(int)param_1 - (int)pbVar6);
            iVar3 = xmlStrEqual(iVar2,"extension");
            if (iVar3 == 0) {
              iVar3 = xmlStrEqual(iVar2,"restriction");
              if (iVar3 == 0) {
                iVar3 = xmlStrEqual(iVar2,"substitution");
                uVar5 = param_5;
                if ((iVar3 == 0) && (iVar3 = xmlStrEqual(iVar2,"list"), uVar5 = param_6, iVar3 == 0)
                   ) {
                  iVar3 = xmlStrEqual(iVar2,"union");
                  uVar5 = param_7;
                  if (iVar3 == 0 || param_7 == 0xffffffff) {
LAB_0008cc3a:
                    if (iVar2 == 0) {
                      return 1;
                    }
                    (*xmlFree)(iVar2);
                    return 1;
                  }
                }
                else if (uVar5 == 0xffffffff) goto LAB_0008cc3a;
                if ((uVar5 & *param_2) == 0) {
                  *param_2 = *param_2 | uVar5;
                }
              }
              else if ((param_4 & *param_2) == 0) {
                *param_2 = *param_2 | param_4;
              }
            }
            else {
              if (param_3 == 0xffffffff) goto LAB_0008cc3a;
              if ((param_3 & *param_2) == 0) {
                *param_2 = *param_2 | param_3;
              }
            }
            if (iVar2 != 0) {
              (*xmlFree)(iVar2);
            }
            bVar4 = *param_1;
            if (bVar4 == 0) break;
            uVar5 = (uint)(byte)(bVar4 - 9);
            if (0x17 < uVar5) goto LAB_0008cb8e;
LAB_0008cbf2:
            pbVar6 = param_1;
            if ((int)((0x800013U >> uVar5) << 0x1f) < 0) {
              bVar4 = param_1[1];
              param_1 = param_1 + 1;
              goto LAB_0008cb84;
            }
          } while( true );
        }
      }
      else {
        if (param_3 == 0xffffffff) {
          param_3 = *param_2;
        }
        else {
          param_3 = param_3 | *param_2;
        }
        param_3 = param_3 | param_4;
        if (param_5 != 0xffffffff) {
          param_3 = param_3 | param_5;
        }
        *param_2 = param_3;
        if (param_6 != 0xffffffff) {
          *param_2 = *param_2 | param_6;
        }
        if (param_7 != 0xffffffff) {
          *param_2 = *param_2 | param_7;
          return 0;
        }
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
