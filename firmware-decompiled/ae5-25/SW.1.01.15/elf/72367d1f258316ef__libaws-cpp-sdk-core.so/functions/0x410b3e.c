// 功能：释放凭证对象引用：计数减至 1 时调用 FUN_00410a86 销毁。
// 名称：aws_credentials_release
// 地址：0x410b3e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_credentials_release(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_00410844(param_1 + 4,1);
    if (iVar1 == 1) {
      FUN_00410a86(param_1);
    }
  }
  return;
}
