// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b0efee，操作全局量 PTR_FUN_41b17268_1_41bf1fe4，读写参数对象字段，返回处理结果。
// 名称：FUN_41b17268
// 地址：0x41b17268
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b17268(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41b17268_1_41bf1fe4;
  FUN_41b0efee();
  return param_1;
}
