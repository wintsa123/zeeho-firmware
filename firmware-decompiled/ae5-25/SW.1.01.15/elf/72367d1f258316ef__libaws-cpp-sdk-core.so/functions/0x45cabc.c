// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_host_resolver_purge_cache
// 地址：0x45cabc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_host_resolver_purge_cache(int param_1)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 0xc) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("resolver->vtable && resolver->vtable->purge_cache",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x47);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1);
  return uVar1;
}
