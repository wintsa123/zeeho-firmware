// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009148a、FUN_00029eec，读写参数对象字段，返回处理结果。
// 名称：FUN_000918f2
// 地址：0x918f2
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_000918f2(uint *param_1)

{
  undefined8 in_d0;

  FUN_0009148a();
  *(undefined8 *)(param_1 + 2) = in_d0;
  *param_1 = *param_1 | 1;
  FUN_00029eec(param_1);
  return param_1;
}
