// 功能：QMouseEventTransition：设置 Button。
// 名称：setButton
// 地址：0x4198e80a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::setButton(Qt::MouseButton) */

void __thiscall QMouseEventTransition::setButton(QMouseEventTransition *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x54) + 4) + 0x4c) = param_2;
  return;
}
