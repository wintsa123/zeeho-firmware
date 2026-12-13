// 功能：QTouchDevice：设置 MaximumTouchPoints。
// 名称：setMaximumTouchPoints
// 地址：0x41aeef10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchDevice::setMaximumTouchPoints(int) */

void __thiscall QTouchDevice::setMaximumTouchPoints(QTouchDevice *this,int param_1)

{
  *(int *)(*(int *)this + 0xc) = param_1;
  return;
}
