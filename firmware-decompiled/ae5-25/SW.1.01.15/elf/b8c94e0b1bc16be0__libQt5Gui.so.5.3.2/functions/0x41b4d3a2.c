// 功能：功能未能确认；函数体调用了 FUN_41ade9bc。
// 名称：FUN_41b4d3a2
// 地址：0x41b4d3a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b4d3a2(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 != 0) {
    FUN_41ade9bc();
  }
  return param_1;
}
