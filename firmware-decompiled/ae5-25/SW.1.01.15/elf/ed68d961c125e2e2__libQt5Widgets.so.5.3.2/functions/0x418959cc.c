// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41895960，操作全局量 PTR_FUN_418959cc_1_41a27314，读写参数对象字段，返回处理结果。
// 名称：FUN_418959cc
// 地址：0x418959cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418959cc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_418959cc_1_41a27314;
  FUN_41895960();
  return param_1;
}
