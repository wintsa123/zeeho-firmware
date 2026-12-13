// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x414fc340
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QLine const&) */

QDataStream * operator<<(QDataStream *param_1,QLine *param_2)

{
  QDataStream *pQVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = *(undefined4 *)param_2;
  uStack_1c = *(undefined4 *)(param_2 + 4);
  pQVar1 = (QDataStream *)operator<<(param_1,(QPoint *)&local_20);
  local_18 = *(undefined4 *)(param_2 + 8);
  uStack_14 = *(undefined4 *)(param_2 + 0xc);
  operator<<(pQVar1,(QPoint *)&local_18);
  return param_1;
}
