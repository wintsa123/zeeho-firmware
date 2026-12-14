// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::drawLines。
// 名称：FUN_418a7920
// 地址：0x418a7920
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418a7920(QLineF *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = *param_3;
  uStack_c = param_3[1];
  QPainter::drawLines(param_1,(int)&local_18);
  return;
}
