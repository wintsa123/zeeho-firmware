// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_004ec50c
// 地址：0x4ec50c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004ec50c(int param_1)

{
  if (param_1 != 0) {
    FUN_004ebad6(param_1,X509_free);
  }
  return;
}
