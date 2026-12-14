// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41876aaa、VectorSignedToFloat、QPainter::drawTiledPixmap。
// 名称：FUN_4188a9de
// 地址：0x4188a9de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188a9de(QRectF *param_1,undefined4 param_2,QPointF *param_3,undefined4 *param_4)

{
  uint in_fpscr;
  QPixmap aQStack_28 [20];

  FUN_41876aaa(aQStack_28);
  VectorSignedToFloat(*param_4,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(param_4[1],(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawTiledPixmap(param_1,aQStack_28,param_3);
  return;
}
