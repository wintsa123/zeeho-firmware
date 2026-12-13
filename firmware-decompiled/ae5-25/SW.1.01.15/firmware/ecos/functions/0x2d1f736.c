// 功能：功能未能确认；调用 FUN_ram_02e4702c。
// 名称：FUN_ram_02d1f736
// 地址：0x2d1f736
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1f736(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02e4702c();
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
