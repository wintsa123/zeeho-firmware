// 功能：功能未能确认。
// 名称：currentWidget
// 地址：0x419034e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::currentWidget() const */

undefined4 __thiscall QToolBox::currentWidget(QToolBox *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(*(int *)(this + 4) + 300) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(this + 4) + 300) + 8);
  }
  return uVar1;
}
