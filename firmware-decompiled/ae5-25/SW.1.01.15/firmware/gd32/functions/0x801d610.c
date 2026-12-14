// 功能：为 0x80316d8 的里程计算提供十倍缩放值，输入来自经过状态过滤的 0x801b5f4。
// 名称：FUN_0801d610
// 地址：0x801d610
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0801d610(void)

{
  int iVar1;

  iVar1 = FUN_0801b5f4();
  return iVar1 * 10;
}
