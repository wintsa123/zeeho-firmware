// 功能：功能未能确认；可见对 aws_mutex_lock、aws_fatal_assert 的调用。
// 名称：FUN_0045d00e
// 地址：0x45d00e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045d00e(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 4);
  aws_mutex_lock(iVar1 + 4);
  if (*(int *)(iVar1 + 0x28) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("default_host_resolver->state == DRS_ACTIVE",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/host_resolver.c"
                     ,0x162);
  }
  FUN_0045cdb2(iVar1);
  *(undefined4 *)(iVar1 + 0x28) = 1;
  iVar2 = *(int *)(iVar1 + 0x2c);
  aws_mutex_unlock(iVar1 + 4);
  if (iVar2 == 0) {
    FUN_0045cfac(param_1);
  }
  return;
}
