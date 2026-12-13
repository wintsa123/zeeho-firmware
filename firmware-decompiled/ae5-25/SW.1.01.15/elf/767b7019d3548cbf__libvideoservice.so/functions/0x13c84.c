// 功能：将调用转交给 transform。
// 名称：transform
// 地址：0x13c84
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to video::ServerUiRender::transform(Parameter*) */

void __thiscall video::ServerUiRender::transform(ServerUiRender *this,Parameter *param_1)

{
  transform(this + -0x18,param_1);
  return;
}
