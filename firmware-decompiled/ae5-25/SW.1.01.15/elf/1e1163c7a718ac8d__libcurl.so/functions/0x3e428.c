// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_0003e354，返回处理结果。
// 名称：FUN_0003e428
// 地址：0x3e428
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003e428(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00049440();
  FUN_0003e354(param_2,param_3,*param_1,param_1[1]);
  return param_1;
}
