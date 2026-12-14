// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPaintEngineEx::QPaintEngineEx，操作全局量 PTR_FUN_41b70edc_1_41bf2634，读写参数对象字段，返回处理结果。
// 名称：FUN_41b70b98
// 地址：0x41b70b98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintEngineEx * FUN_41b70b98(QPaintEngineEx *param_1,int param_2)

{
  QPaintEngineEx::QPaintEngineEx(param_1);
  *(int *)(param_1 + 0x14) = param_2;
  *(undefined ***)param_1 = &PTR_FUN_41b70edc_1_41bf2634;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  return param_1;
}
