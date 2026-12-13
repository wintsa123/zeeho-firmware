// 功能：通过过程链接表转发对 std::__iterator_category 的调用。
// 名称：__iterator_category<std::_List_iterator<Aws::Utils::Array<unsigned_char>>>
// 地址：0x2e7130
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__iterator_category<std::_List_iterator<Aws::Utils::Array<unsigned_char>>>
               (_List_iterator *param_1)

{
  __iterator_category<std::_List_iterator<Aws::Utils::Array<unsigned_char>>>(param_1);
  return;
}
