// 功能：功能未能确认；检查条件 *param_3 < 1。
// 名称：rt_cpu_seq_next
// 地址：0xc064fc58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * rt_cpu_seq_next(undefined4 param_1,undefined4 param_2,int *param_3)

{
  if (*param_3 < 1) {
    *param_3 = 1;
    param_3[1] = 0;
    return &DAT_c082fef8;
  }
  return (undefined4 *)0x0;
}
