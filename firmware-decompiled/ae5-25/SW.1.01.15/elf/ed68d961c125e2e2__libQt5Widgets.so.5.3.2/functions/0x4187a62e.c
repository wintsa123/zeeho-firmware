// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4187a668，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187a62e
// 地址：0x4187a62e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4187a62e(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *param_1;
  iVar4 = *(int *)(iVar3 + 4);
  if ((int)param_3 < 0) {
    param_3 = param_3 + iVar4 & ~((int)(param_3 + iVar4) >> 0x1f);
  }
  if ((int)param_3 < iVar4) {
    iVar5 = *(int *)(iVar3 + 0xc);
    piVar1 = (int *)(iVar5 + param_3 * 4 + iVar3);
    do {
      piVar2 = piVar1;
      if (piVar2 == (int *)(iVar5 + iVar4 * 4 + iVar3)) goto LAB_4187a668;
      piVar1 = piVar2 + 1;
    } while (*piVar2 != *param_2);
    iVar3 = (int)piVar2 - (iVar3 + iVar5) >> 2;
  }
  else {
LAB_4187a668:
    iVar3 = -1;
  }
  return iVar3;
}
