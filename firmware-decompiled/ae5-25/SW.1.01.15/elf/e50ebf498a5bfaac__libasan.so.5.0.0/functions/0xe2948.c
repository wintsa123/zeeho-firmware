// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc2a8，操作全局量 DAT_00189aa4，读写参数对象字段，返回处理结果。
// 名称：FUN_000e2948
// 地址：0xe2948
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000e2948(undefined4 *param_1)

{
  undefined4 uVar1;

  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = FUN_000dc2a8(&DAT_00189aa4,0x960);
  *param_1 = uVar1;
  return param_1;
}
