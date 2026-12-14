// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7e06c，操作全局量 PTR_FUN_41b7e14c_1_41bf2958，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7e14c
// 地址：0x41b7e14c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b7e14c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41b7e14c_1_41bf2958;
  FUN_41b7e06c();
  return param_1;
}
