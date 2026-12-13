// 功能：功能未能确认；调用 FUN_ram_02e5cf3a。
// 名称：FUN_ram_02e4dda8
// 地址：0x2e4dda8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4dda8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (((param_1 == 2) || (param_1 == 4)) || (param_1 == 1)) {
    uVar1 = FUN_ram_02e5cf3a();
  }
  else {
    uVar1 = 0;
  }
  *param_2 = uVar1;
  return 0;
}
