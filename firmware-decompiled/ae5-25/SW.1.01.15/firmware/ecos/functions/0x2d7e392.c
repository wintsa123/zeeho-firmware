// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_ram_02d7e392
// 地址：0x2d7e392
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d7e392(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x328);
  }
  return uVar1;
}
