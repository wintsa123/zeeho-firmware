// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000597d6、xmlNodeGetContent、xmlStrEqual，操作全局量 DAT_000befd6、LAB_0005a1aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005a0f8
// 地址：0x5a0f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0005a0f8(uint *param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;

  if ((((param_2 != (char *)0x0) && (param_1 != (uint *)0x0)) && ((*param_1 & 0xfffffff7) == 1)) &&
     ((piVar6 = (int *)param_1[1], piVar6 != (int *)0x0 && (0 < *piVar6)))) {
    if (*param_2 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = (uint)CONCAT11(param_2[1],*param_2);
    }
    iVar4 = 0;
    do {
      uVar1 = FUN_000597d6(*(undefined4 *)(piVar6[2] + iVar4 * 4));
      if (uVar1 == uVar5) {
        iVar2 = xmlNodeGetContent(*(undefined4 *)(piVar6[2] + iVar4 * 4));
        if (iVar2 == 0) {
          iVar2 = xmlStrEqual(param_2,&DAT_000befd6);
          if (iVar2 == 0) goto LAB_0005a1aa;
        }
        else {
          iVar3 = xmlStrEqual(param_2,iVar2);
          if (iVar3 == 0) {
            if (param_3 != 0) {
              (*xmlFree)(iVar2);
              return param_3;
            }
            (*xmlFree)(iVar2);
            goto LAB_0005a188;
          }
          (*xmlFree)(iVar2);
        }
        if (param_3 == 0) {
          return 1;
        }
      }
      else {
LAB_0005a1aa:
        if (param_3 != 0) {
          return 1;
        }
      }
LAB_0005a188:
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar6);
  }
  return 0;
}
