// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41509f1e、FUN_4150ac72，读写参数对象字段，返回处理结果。
// 名称：FUN_4150acb8
// 地址：0x4150acb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4150acb8(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  FUN_41509f1e(param_1 + 2);
  FUN_4150ac72(param_1 + 3,param_2 + 3);
  FUN_4150ac72(param_1 + 4,param_2 + 4);
  return param_1;
}
