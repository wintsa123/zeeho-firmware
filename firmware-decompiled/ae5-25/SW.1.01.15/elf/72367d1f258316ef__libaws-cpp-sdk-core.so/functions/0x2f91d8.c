// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
// 地址：0x2f91d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::
construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
          (new_allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *this,Array *param_1,
          Array *param_2)

{
  construct<Aws::Utils::Array<unsigned_char>,Aws::Utils::Array<unsigned_char>const&>
            (this,param_1,param_2);
  return;
}
