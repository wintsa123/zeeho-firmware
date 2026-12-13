// 功能：功能未能确认；可见对 aws_credentials_provider_release、aws_credentials_provider_invoke_shutdown_callback 的调用。
// 名称：FUN_00412de4
// 地址：0x412de4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00412de4(int param_1)

{
  int iVar1;
  undefined4 local_18;
  uint local_14;
  int local_10;
  uint local_c;

  local_10 = *(int *)(param_1 + 0x10);
  if (local_10 != 0) {
    local_14 = FUN_00412818(local_10);
    local_c = 0;
    while( true ) {
      if (local_14 <= local_c) break;
      local_18 = 0;
      iVar1 = FUN_004128e0(local_10,&local_18,local_c);
      if (iVar1 == 0) {
        aws_credentials_provider_release(local_18);
      }
      local_c = local_c + 1;
    }
    aws_credentials_provider_invoke_shutdown_callback(param_1);
    FUN_004126a2(local_10);
    aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  }
  return;
}
