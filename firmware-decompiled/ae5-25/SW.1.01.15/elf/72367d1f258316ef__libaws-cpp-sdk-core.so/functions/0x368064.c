// 功能：计算两个迭代器之间的距离。
// 名称：distance<unsigned_char_const*>
// 地址：0x368064
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<unsigned char const*>::difference_type std::distance<unsigned char
   const*>(unsigned char const*, unsigned char const*) */

undefined4 std::distance<unsigned_char_const*>(uchar *param_1,uchar *param_2)

{
  undefined4 uVar1;
  uchar *local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<unsigned_char_const*>(local_1c);
  uVar1 = __distance<unsigned_char_const*>(param_1,param_2);
  return uVar1;
}
