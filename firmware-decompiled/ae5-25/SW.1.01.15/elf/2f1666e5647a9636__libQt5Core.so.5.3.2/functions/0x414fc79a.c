// 功能：功能未能确认。
// 名称：operator>>
// 地址：0x414fc79a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QLineF&) */

QDataStream * operator>>(QDataStream *param_1,QLineF *param_2)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  operator>>(param_1,(QPointF *)&local_38);
  operator>>(param_1,(QPointF *)&local_30);
  *(undefined4 *)param_2 = local_38;
  *(undefined4 *)(param_2 + 4) = local_34;
  *(undefined4 *)(param_2 + 8) = local_30;
  *(undefined4 *)(param_2 + 0xc) = local_2c;
  return param_1;
}
