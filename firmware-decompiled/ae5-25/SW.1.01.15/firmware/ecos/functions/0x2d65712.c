// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d65712
// 地址：0x2d65712
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d65712(char *param_1)

{
  if ((((*param_1 == 'V') && (param_1[1] == 'I')) && (param_1[2] == 'D')) &&
     (((param_1[3] == 'E' && (param_1[4] == 'O')) && ((param_1[5] == '-' && (param_1[6] == 'C'))))))
  {
    return param_1[7] == 'D';
  }
  return false;
}
