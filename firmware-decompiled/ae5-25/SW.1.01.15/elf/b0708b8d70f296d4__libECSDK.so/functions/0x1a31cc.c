// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xa98 处的操作。
// 名称：FUN_001a31cc
// 地址：0x1a31cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a31cc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  if (param_4 < 0) {
    param_3 = 0;
    param_4 = 0;
    uVar1 = *(uint *)(param_1 + 0xac4) & 0xffffffbf;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xac4) | 0x40;
  }
  *(undefined4 *)(param_1 + 0xa98) = param_3;
  *(int *)(param_1 + 0xa9c) = param_4;
  *(uint *)(param_1 + 0xac4) = uVar1;
  return;
}
