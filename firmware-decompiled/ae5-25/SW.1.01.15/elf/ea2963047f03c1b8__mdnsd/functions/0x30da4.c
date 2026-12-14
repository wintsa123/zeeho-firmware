// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1000、0x5740，返回处理结果。
// 名称：FUN_00030da4
// 地址：0x30da4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00030da4(short *param_1)

{
  if (((char)*param_1 == '\n') ||
     (((char)*param_1 == -0x54 && ((short)(*param_1 & -0x1000) == 0x1000)))) {
    return true;
  }
  return *param_1 == -0x5740;
}
