// 功能：构造按单个字符值比较的查找谓词，保存待匹配字符供 std::find_if 系列算法使用。
// 名称：__iter_equals_val<char_const>
// 地址：0x3bdd4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_equals_val<char const> __gnu_cxx::__ops::__iter_equals_val<char
   const>(char const&) */

undefined4 __gnu_cxx::__ops::__iter_equals_val<char_const>(char *param_1)

{
  undefined4 local_c;

  _Iter_equals_val<char_const>::_Iter_equals_val((_Iter_equals_val<char_const> *)&local_c,param_1);
  return local_c;
}
