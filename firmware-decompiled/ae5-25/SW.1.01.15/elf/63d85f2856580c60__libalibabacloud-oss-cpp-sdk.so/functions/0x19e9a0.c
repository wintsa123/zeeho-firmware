// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::__cxx11::stringstream>
// 地址：0x19e9a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__cxx11::stringstream >
   >::construct<std::__cxx11::stringstream>(std::allocator<std::__cxx11::stringstream >&,
   std::__cxx11::stringstream*) */

void std::allocator_traits<std::allocator<std::__cxx11::stringstream>>::
     construct<std::__cxx11::stringstream>(allocator *param_1,stringstream *param_2)

{
  __gnu_cxx::new_allocator<std::__cxx11::stringstream>::construct<std::__cxx11::stringstream>
            ((new_allocator<std::__cxx11::stringstream> *)param_1,param_2);
  return;
}
