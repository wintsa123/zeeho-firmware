// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e260fa、FUN_ram_02da18d0、FUN_ram_02d9cf0a、FUN_ram_02da0684、FUN_ram_02da3898，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da07a0
// 地址：0x2da07a0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da07a0(int param_1)

{
  undefined4 uVar1;
  int unaff_gp;
  undefined8 uVar2;

  uVar2 = FUN_ram_02e260fa();
  *(undefined8 *)(unaff_gp + -0x1de30) = uVar2;
  if (param_1 == 0) {
    FUN_ram_02da18d0();
  }
  uVar1 = FUN_ram_02d9cf0a(*(int *)(unaff_gp + -0x1e0f8) == 0,1);
  FUN_ram_02da0684(uVar1,1);
  if (param_1 == 0) {
    FUN_ram_02da3898();
    FUN_ram_02da23a4(*(undefined4 *)(unaff_gp + -0x1e0f8));
  }
  return;
}
