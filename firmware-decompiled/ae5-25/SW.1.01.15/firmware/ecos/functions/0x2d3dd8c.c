// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d3dd8c
// 地址：0x2d3dd8c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d3dd8c(uint param_1,undefined1 *param_2)

{
  uint uVar1;

  if ((int)param_1 < 0xfc) {
    *param_2 = (char)param_1;
    return 1;
  }
  uVar1 = param_1 & 3 | 0xfc;
  param_2[1] = (char)((int)(param_1 - uVar1) >> 2);
  *param_2 = (char)uVar1;
  return 2;
}
