// 功能：StlAllocator<aws_credentials_provider*>::allocate：调用 aws_mem_acquire 为提供器指针数组申请 n 个指针大小内存。
// 名称：allocate
// 地址：0x3f03c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<aws_credentials_provider*>::allocate(unsigned int, void const*) */

undefined4 Aws::Crt::StlAllocator<aws_credentials_provider*>::allocate(uint param_1,void *param_2)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("m_allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/include/aws/crt/StlAllocator.h"
                     ,0x32);
  }
  uVar1 = aws_mem_acquire(*(undefined4 *)param_1,(int)param_2 << 2);
  return uVar1;
}
