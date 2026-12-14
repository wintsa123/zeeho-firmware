// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00084724，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e378
// 地址：0x1e378
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001e378(int param_1,int param_2)

{
  if (param_1 < param_2) {
    if (param_2 <= param_1 + 0x31) {
      if (param_1 + 0x1f < param_2) {
        return (int)(short)((short)param_2 + 1);
      }
      return (int)(short)((short)param_2 + (ushort)(byte)(&DAT_00084724)[param_2 - param_1]);
    }
    param_1 = param_2;
  }
  else if (param_1 <= param_2 + 0x31) {
    if (param_2 + 0x1f < param_1) {
      return (int)(short)((short)param_1 + 1);
    }
    return (int)(short)((ushort)(byte)(&DAT_00084724)[param_1 - param_2] + (short)param_1);
  }
  return param_1;
}
