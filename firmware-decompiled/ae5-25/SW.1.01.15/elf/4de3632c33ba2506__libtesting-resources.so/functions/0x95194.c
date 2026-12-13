// 功能：通过过程链接表转发对 std::vector::_M_range_initialize 的调用。
// 名称：_M_range_initialize<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
// 地址：0x95194
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
     _M_range_initialize<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
               (void)

{
  _M_range_initialize<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
            ();
  return;
}
