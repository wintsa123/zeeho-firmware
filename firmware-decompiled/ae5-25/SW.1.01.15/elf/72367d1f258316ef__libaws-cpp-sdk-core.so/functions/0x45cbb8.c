// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：aws_host_resolver_purge_host_cache
// 地址：0x45cbb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_host_resolver_purge_host_cache(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("resolver",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x5d);
  }
  if (*(int *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("resolver->vtable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x5e);
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x14) == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x406), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,0x406,"purge_host_cache function is not supported");
    }
    uVar3 = FUN_0045b138(6);
  }
  else {
    uVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x14))(param_1,param_2);
  }
  return uVar3;
}
