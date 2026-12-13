// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<void*>
// 地址：0x1d7e26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void** std::__copy_move<false, true, std::random_access_iterator_tag>::__copy_m<void*>(void*
   const*, void* const*, void**) */

void ** std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<void*>
                  (void **param_1,void **param_2,void **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
