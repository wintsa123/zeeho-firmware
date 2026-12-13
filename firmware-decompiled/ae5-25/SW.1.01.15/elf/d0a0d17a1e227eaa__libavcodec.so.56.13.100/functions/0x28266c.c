// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x788 处的操作。
// 名称：FUN_0028266c
// 地址：0x28266c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0028266c(int param_1,int param_2)

{
  uint uVar1;

  if (0x1e < param_2) {
    param_2 = 0x1f;
  }
  if (param_2 < 1) {
    param_2 = 1;
  }
  *(int *)(param_1 + 0x788) = param_2;
  uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x748) + param_2);
  *(uint *)(param_1 + 0x78c) = uVar1;
  *(uint *)(param_1 + 4) = (uint)*(byte *)(*(int *)(param_1 + 0x740) + param_2);
  *(uint *)(param_1 + 8) = (uint)*(byte *)(*(int *)(param_1 + 0x744) + uVar1);
  return;
}
