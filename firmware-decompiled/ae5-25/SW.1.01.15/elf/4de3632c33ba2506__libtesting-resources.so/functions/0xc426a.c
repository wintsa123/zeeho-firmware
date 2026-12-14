// 功能：销毁 [first,last) 区间内 std::string 对象的 std::_Destroy 包装。
// 名称：_Destroy<std::__cxx11::string*,std::__cxx11::string>
// 地址：0xc426a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::__cxx11::string*, std::__cxx11::string >(std::__cxx11::string*,
   std::__cxx11::string*, std::allocator<std::__cxx11::string >&) */

void std::_Destroy<std::__cxx11::string*,std::__cxx11::string>
               (string *param_1,string *param_2,allocator *param_3)

{
  _Destroy<std::__cxx11::string*>(param_1,param_2);
  return;
}
