// 功能：功能未能确认；调用 FUN_ram_02d7cbbe。
// 名称：FUN_ram_02d8276e
// 地址：0x2d8276e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8276e(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) - 2U < 2) {
    uVar1 = FUN_ram_02d7cbbe(param_1,5000);
    return uVar1;
  }
  return 0;
}
