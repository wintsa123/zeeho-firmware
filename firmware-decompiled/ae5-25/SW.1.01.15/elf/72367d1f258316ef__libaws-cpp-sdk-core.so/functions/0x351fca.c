// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
// 地址：0x351fca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Utils::Array<unsigned char>** std::copy<Aws::Utils::Array<unsigned char>* const*,
   Aws::Utils::Array<unsigned char>**>(Aws::Utils::Array<unsigned char>* const*,
   Aws::Utils::Array<unsigned char>* const*, Aws::Utils::Array<unsigned char>**) */

Array ** std::copy<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                   (Array **param_1,Array **param_2,Array **param_3)

{
  Array **ppAVar1;
  Array **ppAVar2;

  ppAVar1 = __miter_base<Aws::Utils::Array<unsigned_char>*const*>(param_1);
  ppAVar2 = __miter_base<Aws::Utils::Array<unsigned_char>*const*>(param_2);
  ppAVar1 = __copy_move_a2<false,Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**>
                      (ppAVar1,ppAVar2,param_3);
  return ppAVar1;
}
