// 功能：SpVerStrButton：设置 Disable。
// 名称：setDisable
// 地址：0x41fe8582
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setDisable(bool) */

void __thiscall SpVerStrButton::setDisable(SpVerStrButton *this,bool param_1)

{
  this[0x90] = (SpVerStrButton)param_1;
  return;
}
