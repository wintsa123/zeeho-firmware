// 功能：销毁 profile 凭证提供者：释放上下文中的三个字符串与 profile collection 引用，调用关停回调并释放提供者内存。
// 名称：FUN_00417be0
// 地址：0x417be0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00417be0(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    aws_string_destroy(*puVar1);
    aws_string_destroy(puVar1[1]);
    aws_string_destroy(puVar1[2]);
    aws_profile_collection_release(puVar1[3]);
    aws_credentials_provider_invoke_shutdown_callback(param_1);
    aws_mem_release(*(undefined4 *)(param_1 + 4),param_1);
  }
  return;
}
