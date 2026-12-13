// 功能：功能未能确认。
// 名称：rt_cpu_seq_start
// 地址：0xc064fc2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * rt_cpu_seq_start(undefined4 param_1,int *param_2)

{
  if (*param_2 == 0 && param_2[1] == 0) {
    return (undefined4 *)0x1;
  }
  if (*param_2 + -1 < 1) {
    *param_2 = 1;
    param_2[1] = 0;
    return &DAT_c082fef8;
  }
  return (undefined4 *)0x0;
}
