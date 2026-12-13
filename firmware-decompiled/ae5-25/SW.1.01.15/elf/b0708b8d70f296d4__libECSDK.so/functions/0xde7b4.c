// 功能：通过过程链接表转发对 std::length_error::length_error 的调用。
// 名称：length_error
// 地址：0xde7b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::length_error::length_error(length_error *this,char *param_1)

{
  length_error(this,param_1);
  return;
}
