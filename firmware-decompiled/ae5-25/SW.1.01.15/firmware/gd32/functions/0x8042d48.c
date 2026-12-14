// 功能：读取侧撑状态，将等于 1 的判定结果交给 0x802b4b8 更新侧撑灯。
// 名称：FUN_08042d48
// 地址：0x8042d48
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08042d48(void)

{
  int iVar1;

  iVar1 = FUN_0801b6cc();
  FUN_0802b4b8(iVar1 == 1);
  return;
}
