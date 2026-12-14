// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41898608，操作全局量 PTR_LAB_419926d0_1_41a30804，读写参数对象字段，返回处理结果。
// 名称：FUN_4189869e
// 地址：0x4189869e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4189869e(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_41898608(param_1,param_3);
  param_1[5] = param_2;
  *param_1 = &PTR_LAB_419926d0_1_41a30804;
  param_1[6] = 0xffffffff;
  return param_1;
}
