// 功能：功能未能确认；可见调用方 QFontEngine::~QFontEngine。
// 名称：FUN_41b0fad0
// 地址：0x41b0fad0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b0fad0(int *param_1)

{
  int iVar1;

  iVar1 = FUN_41ad6ab4(*param_1 + 8);
  if (iVar1 == 0) {
    FUN_41b0eefe(*param_1);
  }
  return param_1;
}
