// 功能：SpVerStrButton：设置 ButtonId。
// 名称：setButtonId
// 地址：0x41fe855e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setButtonId(int) */

void __thiscall SpVerStrButton::setButtonId(SpVerStrButton *this,int param_1)

{
  *(int *)(this + 0x84) = param_1;
  return;
}
