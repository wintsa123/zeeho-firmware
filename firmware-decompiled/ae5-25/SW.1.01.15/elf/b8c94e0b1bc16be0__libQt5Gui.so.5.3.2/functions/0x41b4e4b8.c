// 功能：功能未能确认；可见调用方 QCss::Declaration::borderImageValue。
// 名称：FUN_41b4e4b8
// 地址：0x41b4e4b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4e4b8(int *param_1)

{
  int iVar1;

  FUN_41b4e46e();
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0x18 + *(int *)(iVar1 + 0xc) + -0x18;
}
