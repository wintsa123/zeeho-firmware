// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de688e
// 地址：0x2de688e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de688e(uint *param_1,byte *param_2)

{
  uint uVar1;

  *param_1 = 0;
  param_1[1] = 0;
  if ((*param_2 & 1) != 0) {
    uVar1 = (int)(*param_2 & 0xe) >> 1;
    param_1[1] = uVar1 >> 2;
    *param_1 = uVar1 << 0x1e;
  }
  if ((param_2[2] & 1) != 0) {
    uVar1 = *param_1 | (uint)param_2[1] << 0x16;
    *param_1 = uVar1;
    *param_1 = uVar1 | (uint)(param_2[2] >> 1) << 0xf;
  }
  if ((param_2[4] & 1) != 0) {
    uVar1 = *param_1 | (uint)param_2[3] << 7;
    *param_1 = uVar1;
    *param_1 = uVar1 | (uint)param_2[4] << 1;
  }
  return 0;
}
