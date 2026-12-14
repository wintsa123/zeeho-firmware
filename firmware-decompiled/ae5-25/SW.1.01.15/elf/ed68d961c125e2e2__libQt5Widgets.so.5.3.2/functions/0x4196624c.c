// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0e4、FUN_419807fc，操作全局量 PTR_FUN_4196624c_1_41a2f164，读写参数对象字段，返回处理结果。
// 名称：FUN_4196624c
// 地址：0x4196624c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4196624c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_4196624c_1_41a2f164;
  FUN_4186e0e4(param_1 + 0x43);
  FUN_4186e0e4(param_1 + 0x41);
  FUN_4186e0e4(param_1 + 0x3f);
  FUN_419807fc(param_1);
  return param_1;
}
