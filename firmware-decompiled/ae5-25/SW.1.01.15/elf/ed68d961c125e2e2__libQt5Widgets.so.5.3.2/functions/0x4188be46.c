// 功能：QPinchGesture：设置 TotalChangeFlags。
// 名称：setTotalChangeFlags
// 地址：0x4188be46
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPinchGesture::setTotalChangeFlags(QFlags<QPinchGesture::ChangeFlag>) */

void __thiscall QPinchGesture::setTotalChangeFlags(QPinchGesture *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x5c) = param_2;
  return;
}
