// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187c7ce，操作全局量 PTR_FUN_4193510c_1_41a27e90，读写参数对象字段，返回处理结果。
// 名称：FUN_4193510c
// 地址：0x4193510c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4193510c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4193510c_1_41a27e90;
  FUN_4187c7ce(param_1 + 0xb);
  FUN_4187c7ce(param_1 + 10);
  FUN_4187c7ce(param_1 + 9);
  FUN_4187c7ce(param_1 + 8);
  FUN_4187c7ce(param_1 + 7);
  return param_1;
}
