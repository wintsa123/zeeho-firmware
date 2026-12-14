// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffdf，返回处理结果。
// 名称：FUN_ram_02d9bb18
// 地址：0x2d9bb18
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d9bb18(byte *param_1)

{
  if (*param_1 - 0x10 < 0x10) {
    return (param_1[1] & 0xffffffdf) - 0x50 < 0x10;
  }
  return false;
}
