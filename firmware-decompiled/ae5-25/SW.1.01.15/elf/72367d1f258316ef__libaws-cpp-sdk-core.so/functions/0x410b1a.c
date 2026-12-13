// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：aws_credentials_acquire
// 地址：0x410b1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_credentials_acquire(int param_1)

{
  if (param_1 != 0) {
    FUN_00410826(param_1 + 4,1);
  }
  return;
}
