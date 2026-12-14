// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e37b90
// 地址：0x2e37b90
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e37b90(uint *param_1)

{
  int iVar1;
  int unaff_gp;

  if (*param_1 < 3) {
    FUN_ram_02e3813e();
    iVar1 = *(int *)(unaff_gp + 0x800) + *param_1 * 0x80;
    *(uint *)(iVar1 + 0x40) = *(uint *)(iVar1 + 0x40) & 0xfffffffe | param_1[1] & 1;
    *(uint *)(iVar1 + 0x60) = (ushort)param_1[2] & 0x3ff;
    *(uint *)(iVar1 + 100) = *(ushort *)((int)param_1 + 10) & 0x3ff;
    FUN_ram_02e38198();
  }
  return;
}
