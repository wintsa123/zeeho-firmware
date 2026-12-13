// 功能：功能未能确认；可见对 _Iter_equals_val 的调用。
// 名称：__iter_equals_val<unsigned_char_const>
// 地址：0x3bbde8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_equals_val<unsigned char const>
   __gnu_cxx::__ops::__iter_equals_val<unsigned char const>(unsigned char const&) */

undefined4 __gnu_cxx::__ops::__iter_equals_val<unsigned_char_const>(uchar *param_1)

{
  undefined4 local_c;

  _Iter_equals_val<unsigned_char_const>::_Iter_equals_val
            ((_Iter_equals_val<unsigned_char_const> *)&local_c,param_1);
  return local_c;
}
