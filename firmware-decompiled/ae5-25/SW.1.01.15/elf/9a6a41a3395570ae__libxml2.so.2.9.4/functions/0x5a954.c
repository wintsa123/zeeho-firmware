// 功能：功能未能确认；函数体调用了 FUN_0005a980。
// 名称：xmlValidGetPotentialChildren
// 地址：0x5a954
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlValidGetPotentialChildren(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;

  if (param_1 == 0 || (param_2 == 0 || param_3 == (int *)0x0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_3;
    if (iVar1 < param_4) {
      iVar1 = FUN_0005a980();
      return iVar1;
    }
  }
  return iVar1;
}
