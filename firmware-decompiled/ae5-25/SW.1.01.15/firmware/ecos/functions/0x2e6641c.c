// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02e6641c
// 地址：0x2e6641c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6641c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar1;
}
