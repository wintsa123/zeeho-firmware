// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x17f6a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_deallocate(std::__cxx11::string*, unsigned int) */

void __thiscall
std::_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_deallocate
          (_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,
          string *param_1,uint param_2)

{
  if (param_1 != (string *)0x0) {
    allocator_traits<std::allocator<std::__cxx11::string>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
