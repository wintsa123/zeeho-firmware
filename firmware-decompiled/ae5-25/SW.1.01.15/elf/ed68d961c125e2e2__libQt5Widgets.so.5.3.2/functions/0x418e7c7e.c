// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x184) 的值。
// 名称：menuAction
// 地址：0x418e7c7e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::menuAction() const */

undefined4 __thiscall QMenu::menuAction(QMenu *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x184);
}
