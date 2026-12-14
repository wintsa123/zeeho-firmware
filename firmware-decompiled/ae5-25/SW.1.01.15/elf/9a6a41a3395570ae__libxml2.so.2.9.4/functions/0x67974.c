// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00066c74、xmlNodeGetContent、xmlStrEqual，操作全局量 LAB_00067a06、LAB_000679c2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00067974
// 地址：0x67974
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00067974(uint *param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  if ((((param_1 != (uint *)0x0 && param_2 != (char *)0x0) && ((*param_1 & 0xfffffff7) == 1)) &&
      (piVar5 = (int *)param_1[1], piVar5 != (int *)0x0)) && (0 < *piVar5)) {
    uVar6 = 0;
    if (*param_2 != '\0') {
      uVar6 = (uint)CONCAT11(param_2[1],*param_2);
    }
    iVar4 = 0;
    do {
      uVar1 = FUN_00066c74(*(undefined4 *)(piVar5[2] + iVar4 * 4));
      if (uVar1 == uVar6) {
        iVar2 = xmlNodeGetContent(*(undefined4 *)(piVar5[2] + iVar4 * 4));
        if (iVar2 == 0) {
          iVar2 = xmlStrEqual(param_2,"");
          if (iVar2 != 0) goto LAB_00067a06;
          goto LAB_000679c2;
        }
        iVar3 = xmlStrEqual(param_2,iVar2);
        if (iVar3 == 0) {
          if (param_3 != 0) {
            (*xmlFree)(iVar2);
            return param_3;
          }
          (*xmlFree)(iVar2);
        }
        else {
          (*xmlFree)(iVar2);
LAB_00067a06:
          if (param_3 == 0) {
            return 1;
          }
        }
      }
      else {
LAB_000679c2:
        if (param_3 != 0) {
          return 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar5);
  }
  return 0;
}
