// 功能：实现 write：设置、写入或发送数据；调用 QListWidgetItem::write，包含循环遍历，返回处理结果。
// 名称：write
// 地址：0x41948a9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidgetItem::write(QDataStream&) const */

void __thiscall QListWidgetItem::write(QListWidgetItem *this,QDataStream *param_1)

{
  int iVar1;
  QVariant *pQVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0x10);
  QDataStream::operator<<(param_1,*(int *)(*(int *)(iVar3 + 4) + 4));
  for (pQVar2 = (QVariant *)(*(int *)(iVar3 + 4) + *(int *)(*(int *)(iVar3 + 4) + 0xc) + 8);
      iVar1 = *(int *)(iVar3 + 4),
      (QVariant *)(iVar1 + *(int *)(iVar1 + 4) * 0x18 + *(int *)(iVar1 + 0xc)) != pQVar2 + -8;
      pQVar2 = pQVar2 + 0x18) {
    QDataStream::operator<<(param_1,*(int *)(pQVar2 + -8));
    ::operator<<(param_1,pQVar2);
  }
  return;
}
