// 功能：功能未能确认；可见对 aws_credentials_provider_invoke_shutdown_callback、aws_mem_release 的调用。
// 名称：FUN_00415594
// 地址：0x415594
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00415594(int param_1)

{
  int iVar1;

  iVar1 = FUN_00414f62(*(undefined4 *)(param_1 + 0x10),1);
  if (iVar1 == 1) {
    aws_credentials_provider_invoke_shutdown_callback(param_1);
    aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  }
  return;
}
