// 功能：功能未能确认。
// 名称：_Destroy<unsigned_char*,Aws::Crt::StlAllocator<unsigned_char>>
// 地址：0x3532da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<unsigned char*, Aws::Crt::StlAllocator<unsigned char> >(unsigned char*,
   unsigned char*, Aws::Crt::StlAllocator<unsigned char>&) */

void std::_Destroy<unsigned_char*,Aws::Crt::StlAllocator<unsigned_char>>
               (uchar *param_1,uchar *param_2,StlAllocator *param_3)

{
  uchar *puVar1;
  uchar *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 1) {
    puVar1 = __addressof<unsigned_char>(local_c);
    allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::destroy<unsigned_char>(param_3,puVar1);
  }
  return;
}
