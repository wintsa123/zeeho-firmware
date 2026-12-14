// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b01e6a，操作全局量 PTR_FUN_41b00a08_1_41bf1a58，读写参数对象字段，返回处理结果。
// 名称：FUN_41b0084c
// 地址：0x41b0084c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b0084c(undefined4 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_41b00a08_1_41bf1a58;
  FUN_41b01e6a(param_1 + 1,param_2 + 4);
  return param_1;
}
