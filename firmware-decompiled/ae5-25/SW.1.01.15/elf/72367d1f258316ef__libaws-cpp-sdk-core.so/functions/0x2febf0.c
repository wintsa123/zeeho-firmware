// 功能：通过过程链接表转发对 std::__allocated_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x2febf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>>::operator=
          (__allocated_ptr<std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>> *this,
          _func_decltype_nullptr *param_1)

{
  operator=(this,param_1);
  return;
}
