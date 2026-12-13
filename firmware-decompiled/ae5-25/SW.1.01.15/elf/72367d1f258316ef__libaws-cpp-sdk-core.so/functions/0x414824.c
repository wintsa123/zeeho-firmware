// 功能：功能未能确认；可见对 aws_credentials_provider_invoke_shutdown_callback、aws_retry_strategy_release 的调用。
// 名称：FUN_00414824
// 地址：0x414824
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00414824(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_34 [32];
  int local_14;
  int local_10;
  uint local_c;

  local_10 = param_1;
  aws_credentials_provider_invoke_shutdown_callback(param_1);
  local_14 = *(int *)(local_10 + 0x10);
  aws_retry_strategy_release(*(undefined4 *)(local_14 + 4));
  aws_string_destroy(*(undefined4 *)(local_14 + 0xc));
  aws_string_destroy(*(undefined4 *)(local_14 + 0x10));
  aws_string_destroy(*(undefined4 *)(local_14 + 0x28));
  local_c = 0;
  while (uVar2 = FUN_004135a8(local_14 + 0x14), local_c < uVar2) {
    iVar1 = FUN_00413670(local_14 + 0x14,auStack_34,local_c);
    if (iVar1 == 0) {
      FUN_00413b2c(auStack_34);
    }
    local_c = local_c + 1;
  }
  FUN_00413432(local_14 + 0x14);
  aws_mem_release(*(undefined4 *)(local_10 + 4),local_10);
  return;
}
