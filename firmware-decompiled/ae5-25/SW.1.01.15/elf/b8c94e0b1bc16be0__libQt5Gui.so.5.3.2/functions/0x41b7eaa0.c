// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPaintEngineExPrivate::QPaintEngineExPrivate、QStroker::QStroker，操作全局量 PTR_FUN_41b7e06c_1_41bf0614，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7eaa0
// 地址：0x41b7eaa0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintEngineExPrivate * FUN_41b7eaa0(QPaintEngineExPrivate *param_1)

{
  QPaintEngineExPrivate::QPaintEngineExPrivate(param_1);
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined ***)param_1 = &PTR_FUN_41b7e06c_1_41bf0614;
  *(undefined4 *)(param_1 + 300) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x130) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  QStroker::QStroker((QStroker *)(param_1 + 0x144));
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 0;
  *(undefined4 *)(param_1 + 0x334) = 0;
  *(undefined4 *)(param_1 + 0x340) = 0;
  return param_1;
}
