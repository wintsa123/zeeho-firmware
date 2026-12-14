// 功能：StlAllocator<token_pair>::allocate：断言 m_allocator 非空后调用 aws_mem_acquire 申请 n 个 token_pair 的存储。
// 名称：allocate
// 地址：0x3f0ac4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::allocate(unsigned int, void
   const*) */

undefined4
Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::allocate
          (uint param_1,void *param_2)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x32);
  }
  uVar1 = aws_mem_acquire(*(undefined4 *)param_1,(int)param_2 << 4);
  return uVar1;
}
