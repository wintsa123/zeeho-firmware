// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41903df8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41903db6
// 地址：0x41903db6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41903db6(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  iVar5 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(iVar4 + 0xc) - iVar5;
  if ((int)param_3 < 0) {
    param_3 = param_3 + iVar2;
    param_3 = param_3 & ~((int)param_3 >> 0x1f);
  }
  if ((int)param_3 < iVar2) {
    iVar2 = iVar4 + 0x10;
    piVar1 = (int *)(iVar2 + (param_3 + iVar5) * 4);
    do {
      piVar3 = piVar1;
      if (piVar3 == (int *)(iVar2 + *(int *)(iVar4 + 0xc) * 4)) goto LAB_41903df8;
      piVar1 = piVar3 + 1;
    } while (*(int *)(*piVar3 + 8) != *(int *)(param_2 + 8));
    iVar2 = (int)piVar3 - (iVar2 + iVar5 * 4) >> 2;
  }
  else {
LAB_41903df8:
    iVar2 = -1;
  }
  return iVar2;
}
