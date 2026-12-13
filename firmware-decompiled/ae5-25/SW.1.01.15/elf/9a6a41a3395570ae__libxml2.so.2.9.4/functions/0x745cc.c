// 功能：功能未能确认；函数体调用了 FUN_000740d8。
// 名称：xmlXPtrLocationSetMerge
// 地址：0x745cc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlXPtrLocationSetMerge(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (iVar2 = *param_2, 0 < iVar2)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      if (*(int *)(param_2[2] + iVar1) != 0) {
        FUN_000740d8(param_1);
        iVar2 = *param_2;
      }
    } while (iVar3 < iVar2);
  }
  return param_1;
}
