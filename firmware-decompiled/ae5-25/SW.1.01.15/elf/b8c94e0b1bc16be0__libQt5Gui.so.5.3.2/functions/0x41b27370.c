// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2735a、FUN_41b272e4，操作全局量 PTR_FUN_41b27370_1_41bed038，读写参数对象字段，返回处理结果。
// 名称：FUN_41b27370
// 地址：0x41b27370
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b27370(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41b27370_1_41bed038;
  FUN_41b2735a(param_1 + 0x15);
  FUN_41b272e4(param_1);
  return param_1;
}
