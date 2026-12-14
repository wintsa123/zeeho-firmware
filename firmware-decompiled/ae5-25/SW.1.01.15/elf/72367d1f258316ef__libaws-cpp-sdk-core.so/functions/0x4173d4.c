// 功能：销毁进程凭证提供者：若上下文中存有命令字符串则安全销毁，调用关停回调后释放自身内存。
// 名称：FUN_004173d4
// 地址：0x4173d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004173d4(int param_1)

{
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    aws_string_destroy_secure(**(undefined4 **)(param_1 + 0x10));
  }
  aws_credentials_provider_invoke_shutdown_callback(param_1);
  aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  return;
}
