// 功能：通过过程链接表转发对 std::initializer_list::begin 的调用。
// 名称：begin
// 地址：0x1b4b2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::initializer_list<Aws::Endpoint::EndpointParameter>::begin
          (initializer_list<Aws::Endpoint::EndpointParameter> *this)

{
  begin(this);
  return;
}
