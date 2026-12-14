// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_ram_02d8941e
// 地址：0x2d8941e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d8941e(byte *param_1)

{
  return CONCAT44((*param_1 & 0xe) >> 3,
                  (uint)param_1[1] << 0x16 | (uint)param_1[3] << 7 | (uint)param_1[4] << 1 |
                  (uint)(param_1[2] >> 1) << 0xf | (*param_1 & 0xe) << 0x1d);
}
