// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPaintEngineExPrivate::~QPaintEngineExPrivate，操作全局量 PTR_FUN_41baa214_1_41bf067c，返回处理结果。
// 名称：FUN_41baa214
// 地址：0x41baa214
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintEngineExPrivate * FUN_41baa214(QPaintEngineExPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41baa214_1_41bf067c;
  QPaintEngineExPrivate::~QPaintEngineExPrivate(param_1);
  return param_1;
}
