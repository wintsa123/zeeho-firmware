// 功能：通用 calloc：校验分配器、参数并检查 num*size 溢出，优先使用分配器的 mem_calloc 回调否则申请后清零，失败 abort。
// 名称：aws_mem_calloc
// 地址：0x559b3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_mem_calloc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  size_t local_1c;
  void *local_18;
  void *local_14;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0xb8);
  }
  if ((param_1[3] == 0) && (*param_1 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator->mem_calloc || allocator->mem_acquire",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0xb9);
  }
  if ((param_2 == 0) || (param_3 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("num != 0 && size != 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0xbb);
  }
  local_1c = 0;
  iVar1 = FUN_0055973e(param_2,param_3,&local_1c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!aws_mul_size_checked(num, size, &required_bytes)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/allocator.c"
                     ,0xc1);
  }
  if (param_1[3] == 0) {
    local_14 = (void *)(*(code *)*param_1)(param_1,local_1c);
    if (local_14 == (void *)0x0) {
      fwrite("Unhandled OOM encountered in aws_mem_acquire with allocator",1,0x3b,stderr);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memset(local_14,0,local_1c);
  }
  else {
    local_14 = (void *)(*(code *)param_1[3])(param_1,param_2,param_3);
    if (local_14 == (void *)0x0) {
      local_18 = local_14;
      fwrite("Unhandled OOM encountered in aws_mem_acquire with allocator",1,0x3b,stderr);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return local_14;
}
