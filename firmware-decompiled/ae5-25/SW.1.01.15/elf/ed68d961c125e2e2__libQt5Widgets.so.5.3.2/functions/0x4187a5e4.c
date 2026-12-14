// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41878336、FUN_4187a5ce、FUN_4187a5b4、FUN_418782a4，操作全局量 PTR_FUN_4187a5e4_1_41a2716c，读写参数对象字段，返回处理结果。
// 名称：FUN_4187a5e4
// 地址：0x4187a5e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4187a5e4(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4187a5e4_1_41a2716c;
  FUN_41878336(param_1 + 0x32);
  FUN_41878336(param_1 + 0x2f);
  FUN_4187a5ce(param_1 + 0x20);
  FUN_4187a5b4(param_1 + 0x1f);
  FUN_418782a4(param_1);
  return param_1;
}
