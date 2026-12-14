// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073da4，读写参数对象字段，返回处理结果。
// 名称：FUN_00073e6c
// 地址：0x73e6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00073e6c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  FUN_00073da4(param_2);
  return param_1;
}
