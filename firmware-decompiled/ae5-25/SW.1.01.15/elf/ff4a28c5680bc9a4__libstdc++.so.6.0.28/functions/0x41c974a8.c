// 功能：通过过程链接表转发对 std::domain_error::domain_error 的调用。
// 名称：domain_error
// 地址：0x41c974a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::domain_error::domain_error(domain_error *this,char *param_1)

{
  domain_error(this,param_1);
  return;
}
