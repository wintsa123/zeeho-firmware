// 功能：通过过程链接表转发对 android::BufferedTextOutput::BufferState::append 的调用。
// 名称：append
// 地址：0x282bc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BufferedTextOutput::BufferState::append(BufferState *this,char *param_1,uint param_2)

{
  append(this,param_1,param_2);
  return;
}
