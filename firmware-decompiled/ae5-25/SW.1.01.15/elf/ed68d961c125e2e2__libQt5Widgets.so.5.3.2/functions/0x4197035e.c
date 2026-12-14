// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、QPainter::drawPixmap。
// 名称：FUN_4197035e
// 地址：0x4197035e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197035e(QPointF *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint in_fpscr;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 uStack_8;

  local_10 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_c = VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  uStack_8 = param_3;
  QPainter::drawPixmap(param_1,(QPixmap *)&local_10);
  return;
}
