// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e458，操作全局量 PTR_FUN_0001e480_1_00036ca8、PTR_LAB_0001e4a8_1_00036d10，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e480
// 地址：0x1e480
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001e480(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001e480_1_00036ca8;
  param_1[2] = &PTR_LAB_0001e4a8_1_00036d10;
  FUN_0001e458();
  return param_1;
}
