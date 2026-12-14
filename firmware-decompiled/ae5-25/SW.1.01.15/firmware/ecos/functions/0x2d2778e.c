// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7208、0xffffffff，返回处理结果。
// 名称：FUN_ram_02d2778e
// 地址：0x2d2778e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d2778e(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  int unaff_gp;

  pbVar1 = *(byte **)(unaff_gp + 0x7208 + param_1 * 4);
  if ((pbVar1 == (byte *)0xffffffff) || (uVar2 = (uint)*pbVar1, uVar2 != param_1)) {
    return 0x46;
  }
  return uVar2;
}
