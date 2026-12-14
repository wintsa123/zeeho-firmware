// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7208，返回处理结果。
// 名称：FUN_ram_02d277ae
// 地址：0x2d277ae
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d277ae(byte *param_1)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = (uint)*param_1;
  if ((uVar1 < 0x46) && (*(int *)(unaff_gp + 0x7208 + uVar1 * 4) == -1)) {
    *(byte **)(unaff_gp + 0x7208 + uVar1 * 4) = param_1;
    return uVar1;
  }
  return 0x46;
}
