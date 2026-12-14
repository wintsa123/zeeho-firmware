// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::drawPoints。
// 名称：FUN_418beaf0
// 地址：0x418beaf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418beaf0(QPoint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_3;
  QPainter::drawPoints(param_1,(int)&local_10);
  return;
}
