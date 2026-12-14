// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41b99a00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QPolygon const&) */

QDataStream * operator<<(QDataStream *param_1,QPolygon *param_2)

{
  int iVar1;
  QPoint *pQVar2;

  QDataStream::operator<<(param_1,*(int *)(*(int *)param_2 + 4));
  for (pQVar2 = (QPoint *)(*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc));
      iVar1 = *(int *)param_2,
      pQVar2 != (QPoint *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 8);
      pQVar2 = pQVar2 + 8) {
    operator<<(param_1,pQVar2);
  }
  return param_1;
}
