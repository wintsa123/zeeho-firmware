// 功能：QPinchGesture：设置 ChangeFlags。
// 名称：setChangeFlags
// 地址：0x4188be52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setChangeFlags(QFlags<QPinchGesture::ChangeFlag>) */

void __thiscall QPinchGesture::setChangeFlags(QPinchGesture *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x60) = param_2;
  return;
}
