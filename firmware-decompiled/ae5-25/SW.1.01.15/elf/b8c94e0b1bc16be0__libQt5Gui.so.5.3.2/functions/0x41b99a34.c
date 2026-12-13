// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x41b99a34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPolygonF const&) */

QDataStream * operator<<(QDataStream *param_1,QPolygonF *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)param_2 + 4);
  QDataStream::operator<<(param_1,iVar2);
  for (iVar1 = 0; iVar1 != iVar2; iVar1 = iVar1 + 1) {
    operator<<(param_1,(QPointF *)(*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc) + iVar1 * 8));
  }
  return param_1;
}
