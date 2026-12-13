// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,void**,void**>
// 地址：0x1d8496
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void** std::__copy_move_a<true, void**, void**>(void**, void**, void**) */

void ** std::__copy_move_a<true,void**,void**>(void **param_1,void **param_2,void **param_3)

{
  void **ppvVar1;

  ppvVar1 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<void*>
                      (param_1,param_2,param_3);
  return ppvVar1;
}
