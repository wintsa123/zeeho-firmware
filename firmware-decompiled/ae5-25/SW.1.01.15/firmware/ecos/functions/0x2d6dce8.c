// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6dca0、FUN_ram_02db5d2c、FUN_ram_02d6efa8、FUN_ram_02d6ccfc，根据条件分支处理。
// 名称：FUN_ram_02d6dce8
// 地址：0x2d6dce8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6dce8(undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02d6dca0();
  if (iVar1 == 0) {
    FUN_ram_02db5d2c(*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x24));
    FUN_ram_02d6efa8(param_1);
    *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) =
         *(uint *)(*(int *)(unaff_gp + -0x254c) + 0x6c) | 4;
    iVar1 = FUN_ram_02d6ccfc();
    if (iVar1 == -8) {
      pcVar2 = *(code **)(*(int *)(unaff_gp + -0x254c) + 0x2c);
      (*pcVar2)(7,0,*(undefined4 *)(*(int *)(unaff_gp + -0x254c) + 0x28),pcVar2);
    }
  }
  return;
}
