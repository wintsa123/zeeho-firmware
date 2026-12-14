// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat，操作全局量 DAT_000d9a80，读写参数对象字段。
// 名称：FUN_0006b6cc
// 地址：0x6b6cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006b6cc(double *param_1,undefined4 param_2)

{
  uint in_fpscr;
  double dVar1;

  dVar1 = (double)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  *param_1 = *DAT_000d9a80 + dVar1;
  return;
}
