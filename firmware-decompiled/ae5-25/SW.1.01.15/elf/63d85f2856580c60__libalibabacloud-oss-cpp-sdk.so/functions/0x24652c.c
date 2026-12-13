// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<unsigned_int>
// 地址：0x24652c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* unsigned int* std::__copy_move<true, true, std::random_access_iterator_tag>::__copy_m<unsigned
   int>(unsigned int const*, unsigned int const*, unsigned int*) */

uint * std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<unsigned_int>
                 (uint *param_1,uint *param_2,uint *param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
