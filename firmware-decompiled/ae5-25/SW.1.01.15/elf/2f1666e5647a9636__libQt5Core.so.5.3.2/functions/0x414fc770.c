// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x414fc770
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QLineF const&) */

QDataStream * operator<<(QDataStream *param_1,QLineF *param_2)

{
  QDataStream *pQVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = *(undefined4 *)(param_2 + 4);
  local_20 = *(undefined4 *)param_2;
  pQVar1 = (QDataStream *)operator<<(param_1,(QPointF *)&local_20);
  local_14 = *(undefined4 *)(param_2 + 0xc);
  local_18 = *(undefined4 *)(param_2 + 8);
  operator<<(pQVar1,(QPointF *)&local_18);
  return param_1;
}
