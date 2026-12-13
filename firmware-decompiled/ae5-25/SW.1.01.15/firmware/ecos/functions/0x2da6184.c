// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2d2b0 处的操作。
// 名称：FUN_ram_02da6184
// 地址：0x2da6184
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da6184(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_3 == 0) {
    return 0;
  }
  uVar1 = (uint)(param_2 * 100) / param_3;
  uVar2 = (uint)(uVar1 % 100 != 0);
  uVar1 = uVar1 / 100 + uVar2;
  *(uint *)(param_1 + 0x2d394) = uVar2;
  *(uint *)(param_1 + 0x2d390) = uVar1;
  *(uint *)(param_1 + 0x2d2ac) = uVar1 | uVar2 << 0x1f;
  *(int *)(param_1 + 0x2d2b0) = param_2;
  *(uint *)(param_1 + 0x2d2b4) = param_3;
  return 1;
}
