// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：FUN_00198834
// 地址：0x198834
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00198834(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = param_2;
  FUN_001af54c(param_2 + 0x2b8,*(undefined4 *)(param_2 + 700),param_1,param_1 + 0x18);
  return;
}
