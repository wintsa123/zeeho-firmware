// 功能：通过过程链接表转发对 std::ios::init 的调用。
// 名称：init
// 地址：0xe7330
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::ios::init(ios *this,streambuf *param_1)

{
  init(this,param_1);
  return;
}
