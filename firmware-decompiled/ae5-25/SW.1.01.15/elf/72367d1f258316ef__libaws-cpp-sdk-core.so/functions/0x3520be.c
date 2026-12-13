// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<Aws::Utils::Array<unsigned_char>*>
// 地址：0x3520be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Array<unsigned char>** std::__copy_move<false, true,
   std::random_access_iterator_tag>::__copy_m<Aws::Utils::Array<unsigned
   char>*>(Aws::Utils::Array<unsigned char>* const*, Aws::Utils::Array<unsigned char>* const*,
   Aws::Utils::Array<unsigned char>**) */

Array ** std::__copy_move<false,true,std::random_access_iterator_tag>::
         __copy_m<Aws::Utils::Array<unsigned_char>*>
                   (Array **param_1,Array **param_2,Array **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
