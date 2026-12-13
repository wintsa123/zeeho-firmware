// 功能：QToolBar：设置 Floatable。
// 名称：setFloatable
// 地址：0x41900724
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::setFloatable(bool) */

void __thiscall QToolBar::setFloatable(QToolBar *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x103) = param_1;
  return;
}
