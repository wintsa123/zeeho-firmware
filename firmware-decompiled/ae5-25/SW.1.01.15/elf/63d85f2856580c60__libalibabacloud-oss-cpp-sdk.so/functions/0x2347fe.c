// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x2347fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::_S_relocate(unsigned int*, unsigned
   int*, unsigned int*, std::allocator<unsigned int>&) */

undefined4
std::vector<unsigned_int,std::allocator<unsigned_int>>::_S_relocate
          (uint *param_1,uint *param_2,uint *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
