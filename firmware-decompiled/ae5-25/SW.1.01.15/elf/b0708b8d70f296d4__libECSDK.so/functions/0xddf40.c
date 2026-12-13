// 功能：通过过程链接表转发对 std::logic_error::logic_error 的调用。
// 名称：logic_error
// 地址：0xddf40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
  logic_error(this,param_1);
  return;
}
