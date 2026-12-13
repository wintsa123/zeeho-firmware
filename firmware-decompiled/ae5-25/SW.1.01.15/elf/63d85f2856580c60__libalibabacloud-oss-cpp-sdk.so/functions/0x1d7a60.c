// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x1d7a60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::_S_relocate(void**, void**, void**,
   std::allocator<void*>&) */

undefined4
std::vector<void*,std::allocator<void*>>::_S_relocate
          (void **param_1,void **param_2,void **param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
