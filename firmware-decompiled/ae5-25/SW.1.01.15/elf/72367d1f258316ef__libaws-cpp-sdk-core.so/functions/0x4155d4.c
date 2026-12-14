// 功能：销毁默认凭证链包装器：释放内部缓存的底层提供者并递减包装引用计数。
// 名称：FUN_004155d4
// 地址：0x4155d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004155d4(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    aws_credentials_provider_release(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
    FUN_00415594(param_1);
  }
  return;
}
