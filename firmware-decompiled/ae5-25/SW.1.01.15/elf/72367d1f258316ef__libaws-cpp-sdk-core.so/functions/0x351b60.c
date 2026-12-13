// 功能：功能未能确认。
// 名称：_Destroy<Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
// 地址：0x351b60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Utils::Array<unsigned char>**, Aws::Utils::Array<unsigned
   char>*>(Aws::Utils::Array<unsigned char>**, Aws::Utils::Array<unsigned char>**,
   std::allocator<Aws::Utils::Array<unsigned char>*>&) */

void std::_Destroy<Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
               (Array **param_1,Array **param_2,allocator *param_3)

{
  _Destroy<Aws::Utils::Array<unsigned_char>**>(param_1,param_2);
  return;
}
