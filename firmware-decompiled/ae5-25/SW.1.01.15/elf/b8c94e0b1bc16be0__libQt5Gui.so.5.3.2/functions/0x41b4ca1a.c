// 功能：功能未能确认；可见调用方 QCss::Parser::parseCombinator。
// 名称：FUN_41b4ca1a
// 地址：0x41b4ca1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b4ca1a(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*(int *)(iVar2 + 4) < param_1[1]) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + (param_1[1] + -1) * 0x10 + *(int *)(iVar2 + 0xc));
  }
  return uVar1;
}
