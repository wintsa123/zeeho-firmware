// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0ca、FUN_418ceac0，操作全局量 PTR_FUN_418ceb0c_1_41a29a28，读写参数对象字段，返回处理结果。
// 名称：FUN_418ceb0c
// 地址：0x418ceb0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418ceb0c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_418ceb0c_1_41a29a28;
  FUN_4186e0ca(param_1 + 0x50);
  FUN_418ceac0(param_1);
  return param_1;
}
