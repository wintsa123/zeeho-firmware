// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41898638，操作全局量 PTR_LAB_419926e4_1_41a3076c，读写参数对象字段，返回处理结果。
// 名称：FUN_41992870
// 地址：0x41992870
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41992870(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_419926e4_1_41a3076c;
  FUN_41898638();
  return param_1;
}
