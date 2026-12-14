// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e61f46，根据条件分支处理。
// 名称：FUN_ram_02e62050
// 地址：0x2e62050
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e62050(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02e6869e(unaff_gp + -0x25ffc,param_1,unaff_gp + param_1 * 0x12 + -0x1eb3a);
  iVar1 = FUN_ram_02e61f46(param_1);
  if (iVar1 == 0) {
    iVar2 = unaff_gp + -0x25fbc;
  }
  else {
    iVar2 = unaff_gp + -0x25fe4;
  }
  FUN_ram_02e6869e(iVar2,iVar1);
  return;
}
