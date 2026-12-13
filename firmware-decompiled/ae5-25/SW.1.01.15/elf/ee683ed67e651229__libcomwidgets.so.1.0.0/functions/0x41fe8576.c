// 功能：SpVerStrButton：设置 StringHeight。
// 名称：setStringHeight
// 地址：0x41fe8576
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::setStringHeight(int) */

void __thiscall SpVerStrButton::setStringHeight(SpVerStrButton *this,int param_1)

{
  *(int *)(this + 0x8c) = param_1;
  return;
}
