// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6d234、FUN_ram_02d6ef3a、FUN_ram_02d6d0ee、FUN_ram_02d6ccfc，根据条件分支处理。
// 名称：FUN_ram_02d6d4a8
// 地址：0x2d6d4a8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6d4a8(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  code *pcVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02d6d234();
  if (iVar1 == 0) {
    FUN_ram_02d6ef3a(param_2);
    FUN_ram_02d6d0ee(param_2);
    iVar1 = FUN_ram_02d6ccfc();
    if (iVar1 == -8) {
      pcVar2 = *(code **)(*(int *)(unaff_gp + -0x254c) + 0x2c);
      (*pcVar2)(7,0,*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x28),pcVar2);
    }
  }
  return;
}
