// 功能：功能未能确认；函数体调用了 FUN_418df1da、FUN_418dea3e。
// 名称：clear
// 地址：0x418df528
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::clear() */

void __thiscall QLabel::clear(QLabel *this)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 4);
  FUN_418df1da(uVar1);
  FUN_418dea3e(uVar1);
  return;
}
