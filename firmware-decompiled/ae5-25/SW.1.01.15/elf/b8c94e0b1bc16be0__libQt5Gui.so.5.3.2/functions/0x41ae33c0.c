// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QInputEvent::~QInputEvent，操作全局量 PTR_FUN_41ae33c0_1_41bf1038，返回处理结果。
// 名称：FUN_41ae33c0
// 地址：0x41ae33c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QInputEvent * FUN_41ae33c0(QInputEvent *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41ae33c0_1_41bf1038;
  QInputEvent::~QInputEvent(param_1);
  return param_1;
}
