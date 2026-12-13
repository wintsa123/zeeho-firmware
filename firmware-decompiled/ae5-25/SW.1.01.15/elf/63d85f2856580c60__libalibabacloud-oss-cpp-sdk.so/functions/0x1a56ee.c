// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x1a56ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_S_relocate(unsigned char*, unsigned
   char*, unsigned char*, std::allocator<unsigned char>&) */

undefined4
std::vector<unsigned_char,std::allocator<unsigned_char>>::_S_relocate
          (uchar *param_1,uchar *param_2,uchar *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
