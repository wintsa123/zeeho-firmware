// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d9bbba
// 地址：0x2d9bbba
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d9bbba(char *param_1)

{
  if ((*param_1 == '\x11') || (*param_1 == '\x19')) {
    return param_1[1] == '7';
  }
  return false;
}
