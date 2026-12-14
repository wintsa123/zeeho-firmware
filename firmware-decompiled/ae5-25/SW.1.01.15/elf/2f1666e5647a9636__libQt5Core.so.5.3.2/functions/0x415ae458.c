// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 LAB_415ae476，根据条件分支处理，包含循环遍历。
// 名称：FUN_415ae458
// 地址：0x415ae458
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415ae458(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar6 = *param_1;
  iVar7 = *(int *)(iVar6 + 8);
  iVar3 = *(int *)(iVar6 + 0xc);
  iVar2 = iVar3 - iVar7;
  if ((int)param_3 < 0) {
    param_3 = param_3 + iVar2;
    param_3 = param_3 & ~((int)param_3 >> 0x1f);
  }
  if ((int)param_3 < iVar2) {
    iVar6 = iVar6 + 0x10;
    piVar1 = (int *)(iVar6 + (param_3 + iVar7) * 4);
    do {
      piVar5 = piVar1;
      if (piVar5 == (int *)(iVar6 + iVar3 * 4)) goto LAB_415ae476;
      iVar2 = *piVar5;
      iVar4 = *param_2;
      piVar1 = piVar5 + 1;
    } while ((*(size_t *)(iVar2 + 4) != *(size_t *)(iVar4 + 4)) ||
            (iVar2 = memcmp((void *)(iVar2 + *(int *)(iVar2 + 0xc)),
                            (void *)(*(int *)(iVar4 + 0xc) + iVar4),*(size_t *)(iVar2 + 4)),
            iVar2 != 0));
    iVar2 = (int)piVar5 - (iVar6 + iVar7 * 4) >> 2;
  }
  else {
LAB_415ae476:
    iVar2 = -1;
  }
  return iVar2;
}
