// 功能：把 string const 引用包装成 _Iter_equals_val<string const> 比较谓词返回。
// 名称：__iter_equals_val<std::__cxx11::string_const>
// 地址：0xc6bda
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string const>
   __gnu_cxx::__ops::__iter_equals_val<std::__cxx11::string const>(std::__cxx11::string const&) */

undefined4 __gnu_cxx::__ops::__iter_equals_val<std::__cxx11::string_const>(string *param_1)

{
  undefined4 local_c;

  _Iter_equals_val<std::__cxx11::string_const>::_Iter_equals_val
            ((_Iter_equals_val<std::__cxx11::string_const> *)&local_c,param_1);
  return local_c;
}
