// 功能：SpSetupSlider：设置 ItemID。
// 名称：setItemID
// 地址：0x41fea85e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::setItemID(int) */

void __thiscall SpSetupSlider::setItemID(SpSetupSlider *this,int param_1)

{
  *(int *)(this + 0x3c) = param_1;
  return;
}
