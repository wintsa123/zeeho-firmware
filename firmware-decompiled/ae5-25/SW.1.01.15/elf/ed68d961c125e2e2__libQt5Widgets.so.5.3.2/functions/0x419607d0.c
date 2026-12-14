// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4196070c，操作全局量 PTR_FUN_419607d0_1_41a2e57c，读写参数对象字段，返回处理结果。
// 名称：FUN_419607d0
// 地址：0x419607d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419607d0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_419607d0_1_41a2e57c;
  FUN_4196070c();
  return param_1;
}
