// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
// 地址：0x352082
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Array<unsigned char>** std::__copy_move_a<false, Aws::Utils::Array<unsigned char>*
   const*, Aws::Utils::Array<unsigned char>**>(Aws::Utils::Array<unsigned char>* const*,
   Aws::Utils::Array<unsigned char>* const*, Aws::Utils::Array<unsigned char>**) */

Array ** std::
         __copy_move_a<false,Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                   (Array **param_1,Array **param_2,Array **param_3)

{
  Array **ppAVar1;

  ppAVar1 = __copy_move<false,true,std::random_access_iterator_tag>::
            __copy_m<Aws::Utils::Array<unsigned_char>*>(param_1,param_2,param_3);
  return ppAVar1;
}
