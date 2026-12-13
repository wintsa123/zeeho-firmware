// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_001c88fa
// 地址：0x1c88fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c88fa(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  *(undefined4 **)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 4) = *param_2;
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = FUN_001c8956();
  *(int *)(param_1 + 8) = iVar2 + iVar1 * 0x28;
  return;
}
