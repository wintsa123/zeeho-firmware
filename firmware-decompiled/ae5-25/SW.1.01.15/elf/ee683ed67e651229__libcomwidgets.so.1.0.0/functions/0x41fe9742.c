// 功能：MultipleStateButton：设置 ButtonDisable。
// 名称：setButtonDisable
// 地址：0x41fe9742
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* MultipleStateButton::setButtonDisable(bool) */

undefined4 __thiscall MultipleStateButton::setButtonDisable(MultipleStateButton *this,bool param_1)

{
  this[0x41] = (MultipleStateButton)param_1;
  return 0;
}
