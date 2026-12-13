// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_0019a528
// 地址：0x19a528
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019a528(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_001af598(*(int *)(param_1 + 8) + 0x2b8,param_1 + 0x18,0);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0019a4c8(param_1);
  return;
}
