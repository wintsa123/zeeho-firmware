// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3813e、FUN_ram_02e38198，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e37bd8
// 地址：0x2e37bd8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e37bd8(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if (*param_1 < 3) {
    FUN_ram_02e3813e();
    iVar1 = *(int *)(unaff_gp + 0x800) + *param_1 * 0x80;
    param_1[1] = *(uint *)(iVar1 + 0x40) & 1;
    uVar2 = *(undefined4 *)(iVar1 + 100);
    *(short *)(param_1 + 2) = (short)*(undefined4 *)(iVar1 + 0x60);
    *(short *)((int)param_1 + 10) = (short)uVar2;
    FUN_ram_02e38198();
    return 0;
  }
  return 1;
}
