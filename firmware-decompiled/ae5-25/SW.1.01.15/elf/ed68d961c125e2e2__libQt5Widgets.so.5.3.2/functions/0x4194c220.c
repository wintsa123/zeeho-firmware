// 功能：实现 write：设置、写入或发送数据；调用 QTableWidgetItem::write，包含循环遍历，返回处理结果。
// 名称：write
// 地址：0x4194c220
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::write(QDataStream&) const */

void __thiscall QTableWidgetItem::write(QTableWidgetItem *this,QDataStream *param_1)

{
  int iVar1;
  QVariant *pQVar2;

  QDataStream::operator<<(param_1,*(int *)(*(int *)(this + 8) + 4));
  for (pQVar2 = (QVariant *)(*(int *)(this + 8) + *(int *)(*(int *)(this + 8) + 0xc) + 8);
      iVar1 = *(int *)(this + 8),
      (QVariant *)(iVar1 + *(int *)(iVar1 + 4) * 0x18 + *(int *)(iVar1 + 0xc)) != pQVar2 + -8;
      pQVar2 = pQVar2 + 0x18) {
    QDataStream::operator<<(param_1,*(int *)(pQVar2 + -8));
    ::operator<<(param_1,pQVar2);
  }
  return;
}
