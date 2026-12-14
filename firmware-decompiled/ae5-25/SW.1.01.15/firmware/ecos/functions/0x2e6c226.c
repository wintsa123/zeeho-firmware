// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e69da0、FUN_ram_02e691cc、FUN_ram_02e69eae、FUN_ram_02e6c1d8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6c226
// 地址：0x2e6c226
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6c226(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1e644) == 6) {
    FUN_ram_02e69da0(unaff_gp + 0x5e4c);
    if (*(int *)(unaff_gp + -0x1e644) == 6) {
      uVar1 = FUN_ram_02e691cc();
      *(undefined4 *)(unaff_gp + -0x1e644) = uVar1;
    }
    FUN_ram_02e69eae(unaff_gp + 0x5e4c);
  }
  FUN_ram_02e6c1d8(param_1,param_2,
                   *(int *)(unaff_gp + 0x3880) + (*(int *)(unaff_gp + -0x1e644) + 0x26) * 4);
  return;
}
