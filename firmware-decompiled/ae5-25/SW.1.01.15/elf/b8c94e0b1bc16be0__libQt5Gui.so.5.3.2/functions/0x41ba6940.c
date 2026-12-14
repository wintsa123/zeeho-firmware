// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QPaintEngineExPrivate::QPaintEngineExPrivate、QTransform::QTransform、QPaintEngineEx::QPaintEngineEx，操作全局量 PTR_FUN_41baa214_1_41bf067c、PTR_FUN_41baa248_1_41bf2cf8，读写参数对象字段，返回处理结果。
// 名称：FUN_41ba6940
// 地址：0x41ba6940
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintEngineEx * FUN_41ba6940(QPaintEngineEx *param_1,undefined4 param_2)

{
  QPaintEngineExPrivate *this;

  this = operator_new(0x144);
  QPaintEngineExPrivate::QPaintEngineExPrivate(this);
  *(undefined ***)this = &PTR_FUN_41baa214_1_41bf067c;
  QTransform::QTransform((QTransform *)(this + 0x118));
  QPaintEngineEx::QPaintEngineEx(param_1,this);
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined ***)param_1 = &PTR_FUN_41baa248_1_41bf2cf8;
  param_1[0x18] = (QPaintEngineEx)((byte)param_1[0x18] & 0xf8);
  return param_1;
}
