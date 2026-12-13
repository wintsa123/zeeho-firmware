// 功能：功能未能确认；可见调用方 QTextCursor::charFormat。
// 名称：FUN_41b3f8d4
// 地址：0x41b3f8d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b3f8d4(undefined4 *param_1)

{
  int iVar1;

  iVar1 = *(int *)*param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = ((int *)*param_1)[iVar1 * 0xf + 1];
  } while (iVar1 != 0);
  return;
}
