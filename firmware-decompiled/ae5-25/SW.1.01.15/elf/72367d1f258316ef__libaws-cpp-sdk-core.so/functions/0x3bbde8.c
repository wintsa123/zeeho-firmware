// 功能：构造按无符号字符值比较的迭代器谓词对象，保存目标字符引用。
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
