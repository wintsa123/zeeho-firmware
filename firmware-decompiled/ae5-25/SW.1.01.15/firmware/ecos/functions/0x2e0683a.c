// 功能：功能未能确认；调用 FUN_ram_02d8b4be、FUN_ram_02d8b4b2。
// 名称：FUN_ram_02e0683a
// 地址：0x2e0683a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e0683a(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = 0;
  if ((*(uint *)(param_1 + 0x4c) >> 4 & 1) != 0) {
    uVar1 = FUN_ram_02d8b4be(param_1 + 0x210);
  }
  if ((*(uint *)(param_1 + 0x4c) >> 5 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_ram_02d8b4b2(param_1 + 0x1ac);
  }
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  return;
}
