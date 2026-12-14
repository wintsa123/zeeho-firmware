// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0005e8b4
// 地址：0x5e8b4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte * FUN_0005e8b4(byte *param_1,int param_2,uint param_3,uint param_4)

{
  if (param_2 < 1) {
    return (byte *)0x0;
  }
  while (((*param_1 != param_3 || (param_1[1] != param_4)) || (param_2 < (int)(param_4 * 8)))) {
    param_2 = param_2 + (uint)param_1[1] * -8;
    param_1 = param_1 + (uint)param_1[1] * 8;
    if (param_2 < 1) {
      return (byte *)0x0;
    }
  }
  return param_1 + 2;
}
