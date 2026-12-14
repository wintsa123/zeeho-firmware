// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterState::QPainterState、QPen::QPen、QBrush::QBrush，操作全局量 DAT_41bf0628，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7eb40
// 地址：0x41b7eb40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterState * FUN_41b7eb40(QPainterState *param_1)

{
  QPainterState::QPainterState(param_1);
  *(undefined **)param_1 = &DAT_41bf0628;
  QPen::QPen((QPen *)(param_1 + 0x104));
  *(undefined4 *)(param_1 + 0x150) = 0;
  QBrush::QBrush((QBrush *)(param_1 + 400));
  *(undefined4 *)(param_1 + 0x21c) = 0x100;
  *(undefined4 *)(param_1 + 0x220) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x228) = 0;
  *(ushort *)(param_1 + 0x22c) = *(ushort *)(param_1 + 0x22c) & 0xfc04 | 0x3c2;
  return param_1;
}
