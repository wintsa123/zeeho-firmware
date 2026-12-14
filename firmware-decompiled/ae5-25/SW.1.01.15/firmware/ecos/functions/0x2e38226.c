// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d277d6、FUN_ram_02d2787a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e38226
// 地址：0x2e38226
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e38226(uint param_1,int param_2)

{
  int iVar1;
  int unaff_gp;

  if (2 < param_1) {
    return;
  }
  *(uint *)(unaff_gp + -0x1ed48 + param_1 * 4) = -(uint)(param_2 != 0);
  if (param_1 == 1) {
    iVar1 = unaff_gp + -0x20960;
  }
  else if (param_1 == 2) {
    iVar1 = unaff_gp + -0x20978;
  }
  else {
    iVar1 = unaff_gp + -0x20948;
  }
  FUN_ram_02d277d6(iVar1);
  FUN_ram_02d2787a(param_1 + 0x2c,0);
  return;
}
