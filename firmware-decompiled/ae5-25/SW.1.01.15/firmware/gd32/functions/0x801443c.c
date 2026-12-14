// 功能：把 0x80141ec 的检查结果映射为 1 或 10，结果为零时选 1。
// 名称：FUN_0801443c
// 地址：0x801443c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0801443c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_080141ec();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 10;
  }
  return uVar2;
}
