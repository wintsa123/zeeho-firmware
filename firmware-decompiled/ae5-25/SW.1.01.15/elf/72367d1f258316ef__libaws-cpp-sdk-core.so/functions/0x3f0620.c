// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_release 的调用。
// 名称：deallocate
// 地址：0x3f0620
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::deallocate(aws_cognito_identity_provider_token_pair*,
   unsigned int) */

void Aws::Crt::StlAllocator<aws_cognito_identity_provider_token_pair>::deallocate
               (aws_cognito_identity_provider_token_pair *param_1,uint param_2)

{
  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x38);
  }
  aws_mem_release(*(undefined4 *)param_1,param_2);
  return;
}
