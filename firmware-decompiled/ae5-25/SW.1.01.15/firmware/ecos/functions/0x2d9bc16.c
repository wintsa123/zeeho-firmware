// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d9bc16
// 地址：0x2d9bc16
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d9bc16(char *param_1)

{
  if (*param_1 != '\x14') {
    return false;
  }
  if (param_1[1] == '/') {
    return true;
  }
  return param_1[1] == ',';
}
