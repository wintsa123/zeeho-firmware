// 功能：功能未能确认；可见对 QTextCursor 的调用。
// 名称：FUN_41b42146
// 地址：0x41b42146
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b42146(int param_1)

{
  int iVar1;

  iVar1 = FUN_41ad6ab4(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 == 0) {
    FUN_41b4212e(*(undefined4 *)(param_1 + 0x20));
  }
  FUN_41ad6ade(param_1 + 0x1c);
  QTextCursor::~QTextCursor((QTextCursor *)(param_1 + 0xc));
  return param_1;
}
