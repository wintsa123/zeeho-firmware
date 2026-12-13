// 功能：功能未能确认；可见调用方 QDateTimeEdit::initStyleOption。
// 名称：FUN_418cf91e
// 地址：0x418cf91e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 FUN_418cf91e(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (*(char *)(param_1 + 0x262) != '\0') {
    if ((*(uint *)(param_1 + 0x234) & 0x21f00) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}
