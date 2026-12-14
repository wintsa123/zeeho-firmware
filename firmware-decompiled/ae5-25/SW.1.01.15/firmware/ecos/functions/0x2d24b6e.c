// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d24600、FUN_ram_02d1adfc、FUN_ram_02d1b5be，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d24b6e
// 地址：0x2d24b6e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d24b6e(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  uVar1 = *param_1;
  if (uVar1 < 2) {
    FUN_ram_02d24600(uVar1 * 0xa18 + 0xa20 + *(int *)(unaff_gp + -0x2b1c),param_1);
    return 0;
  }
  *(undefined4 *)(uVar1 + 8) = 0;
  if (*(int *)(uVar1 + 4) == 0) {
    iVar2 = FUN_ram_02d1adfc(*(undefined4 *)(uVar1 + 0xc),0xffffffff);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar2 = FUN_ram_02d1adfc(*(undefined4 *)(uVar1 + 0xc));
    if (iVar2 != 0) {
      *(undefined4 *)(uVar1 + 8) = 1;
      return 0xfffffff8;
    }
  }
  uVar3 = (uint)*(byte *)((int)param_1 + 10) | (*(byte *)((int)param_1 + 0xb) & 0xf) << 8;
  if (0x7ff < uVar3) {
    uVar3 = uVar3 - 0x1000;
  }
  FUN_ram_02d1b5be(uVar1);
  return uVar3;
}
