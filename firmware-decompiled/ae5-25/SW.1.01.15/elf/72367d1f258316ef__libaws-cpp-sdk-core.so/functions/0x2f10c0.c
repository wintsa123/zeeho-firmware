// 功能：通过过程链接表转发对 std::back_insert_iterator::back_insert_iterator 的调用。
// 名称：back_insert_iterator
// 地址：0x2f10c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
back_insert_iterator
          (back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
          vector *param_1)

{
  back_insert_iterator(this,param_1);
  return;
}
