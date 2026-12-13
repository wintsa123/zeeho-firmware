// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 8 处的操作。
// 名称：FUN_08011b0c
// 地址：0x8011b0c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011b0c(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = param_1 + param_2 * 0x14;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xfffffffe;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(uint *)(param_1 + 4) = 0xf << ((param_2 & 0x3f) << 2) | *(uint *)(param_1 + 4);
  return;
}
