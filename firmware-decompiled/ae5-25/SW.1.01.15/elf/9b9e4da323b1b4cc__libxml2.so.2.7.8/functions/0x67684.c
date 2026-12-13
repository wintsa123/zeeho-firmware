// 功能：功能未能确认；函数体调用了 FUN_000665f0。
// 名称：xmlXIncludeProcessNode
// 地址：0x67684
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlXIncludeProcessNode(int param_1,int param_2)

{
  int iVar1;

  if ((((param_2 == 0) || (*(int *)(param_2 + 0x20) == 0)) || (param_1 == 0)) ||
     ((iVar1 = FUN_000665f0(param_1,*(int *)(param_2 + 0x20),param_2), -1 < iVar1 &&
      (0 < *(int *)(param_1 + 0x34))))) {
    iVar1 = -1;
  }
  return iVar1;
}
