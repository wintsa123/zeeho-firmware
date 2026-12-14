// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188acdc、FUN_418ec728、FUN_4186e0e4、FUN_418c01d4，操作全局量 PTR_FUN_41905114_1_41a2bcdc，读写参数对象字段，返回处理结果。
// 名称：FUN_41905114
// 地址：0x41905114
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41905114(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41905114_1_41a2bcdc;
  FUN_4188acdc(param_1 + 0x5b);
  FUN_418ec728(param_1 + 0x54);
  FUN_4186e0e4(param_1 + 0x52);
  FUN_418c01d4(param_1);
  return param_1;
}
