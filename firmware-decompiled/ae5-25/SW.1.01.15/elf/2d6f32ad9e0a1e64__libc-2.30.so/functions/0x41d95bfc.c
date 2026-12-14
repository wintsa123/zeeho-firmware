// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41d95b0c、strcmp、free，操作全局量 LAB_41d95c3e、LAB_41d95c72，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d95bfc
// 地址：0x41d95bfc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41d95bfc(byte *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  byte *pbVar1;
  char *__s2;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;

  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_2 = param_1;
  bVar3 = *param_1;
  pbVar1 = param_1;
  if (bVar3 == 0x5f || bVar3 == 0) {
    uVar4 = 0;
  }
  else {
LAB_41d95c3e:
    pbVar6 = pbVar1 + 1;
    if (bVar3 != 0x2e && bVar3 != 0x40) {
      bVar3 = pbVar1[1];
      if (bVar3 != 0 && bVar3 != 0x5f) goto code_r0x41d95c3c;
      uVar4 = 0;
      if (param_1 == pbVar6) goto LAB_41d95c72;
      if (bVar3 == 0x5f) {
        pbVar7 = pbVar1 + 2;
        *pbVar6 = 0;
        *param_4 = pbVar7;
        bVar3 = pbVar1[2];
        if (bVar3 != 0x2e && (bVar3 & 0xbf) != 0) {
          do {
            pbVar7 = pbVar7 + 1;
            bVar3 = *pbVar7;
          } while (bVar3 != 0x2e && (bVar3 & 0xbf) != 0);
        }
        uVar5 = 4;
        pbVar6 = pbVar7;
        goto joined_r0x41d95cc8;
      }
      goto LAB_41d95c58;
    }
    uVar4 = 0;
    if (param_1 != pbVar1) {
      bVar3 = *pbVar1;
      pbVar6 = pbVar1;
LAB_41d95c58:
      uVar5 = 0;
joined_r0x41d95cc8:
      uVar4 = uVar5;
      pbVar1 = pbVar6;
      if (bVar3 == 0x2e) {
        pbVar1 = pbVar6 + 1;
        *pbVar6 = 0;
        *param_5 = pbVar1;
        bVar3 = pbVar6[1];
        if ((bVar3 & 0xbf) == 0) {
          uVar4 = uVar5 | 2;
        }
        else {
          pbVar6 = pbVar1;
          do {
            pbVar7 = pbVar6;
            pbVar6 = pbVar7 + 1;
          } while ((*pbVar6 & 0xbf) != 0);
          uVar4 = uVar5 | 2;
          if (pbVar1 == pbVar6) {
            pbVar1 = pbVar6;
          }
          else {
            __s2 = (char *)FUN_41d95b0c(pbVar1,(int)pbVar6 - (int)pbVar1,param_6,*pbVar6,param_4);
            *param_6 = __s2;
            if (__s2 == (char *)0x0) {
              return 0xffffffff;
            }
            iVar2 = strcmp((char *)*param_5,__s2);
            if (iVar2 == 0) {
              free(__s2);
              bVar3 = pbVar7[1];
              pbVar1 = pbVar6;
            }
            else {
              bVar3 = pbVar7[1];
              uVar4 = uVar5 | 3;
              pbVar1 = pbVar6;
            }
          }
        }
      }
      if (bVar3 == 0x40) {
        *pbVar1 = 0;
        *param_3 = pbVar1 + 1;
        if (pbVar1[1] != 0) {
          uVar4 = uVar4 | 8;
        }
      }
    }
  }
LAB_41d95c72:
  if (((char *)*param_4 != (char *)0x0) && (*(char *)*param_4 == '\0')) {
    uVar4 = uVar4 & 0xfffffffb;
  }
  if (((char *)*param_5 != (char *)0x0) && (*(char *)*param_5 == '\0')) {
    uVar4 = uVar4 & 0xfffffffd;
  }
  return uVar4;
code_r0x41d95c3c:
  pbVar1 = pbVar6;
  goto LAB_41d95c3e;
}
