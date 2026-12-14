// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xf7e、0x7fffffff、0x800，返回处理结果。
// 名称：FUN_ram_02d39980
// 地址：0x2d39980
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d39980(uint param_1)

{
  int iVar1;
  uint uVar2;

  if ((int)param_1 < 0) {
    return 0;
  }
  if (0xf7e < (int)param_1) {
    return 0x7fffffff;
  }
  uVar2 = param_1 & 0x7f;
  iVar1 = 1 << ((int)param_1 >> 7 & 0x1fU);
  if ((int)param_1 < 0x800) {
    return ((int)((((int)(uVar2 * (0x80 - uVar2 & 0xffff) * -0xae) >> 0x10) + uVar2) * iVar1) >> 7)
           + iVar1;
  }
  return iVar1 + (iVar1 >> 7) * (uVar2 + ((int)((0x80 - uVar2 & 0xffff) * uVar2 * -0xae) >> 0x10));
}
