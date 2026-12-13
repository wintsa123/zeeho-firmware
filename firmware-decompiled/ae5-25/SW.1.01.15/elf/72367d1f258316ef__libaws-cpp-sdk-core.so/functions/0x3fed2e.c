// 功能：function：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3fed2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Io::HostResolver&, std::vector<aws_host_address,
   Aws::Crt::StlAllocator<aws_host_address> > const&, int)>::operator bool() const */

bool __thiscall std::function::operator_cast_to_bool(function *this)

{
  byte bVar1;

  bVar1 = _Function_base::_M_empty((_Function_base *)this);
  return (bool)(bVar1 ^ 1);
}
