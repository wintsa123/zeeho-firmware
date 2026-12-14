// 功能：实现 serialize：转换、编码或序列化数据；调用 QMetaObjectBuilder::serialize、QMetaObject::className、QByteArray::QByteArray、FUN_414d7bbc、FUN_415a7dcc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：serialize
// 地址：0x415a7180
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::serialize(QDataStream&) const */

void __thiscall QMetaObjectBuilder::serialize(QMetaObjectBuilder *this,QDataStream *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  QByteArray *pQVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  QDataStream *local_24;

  local_24 = param_1;
  ::operator<<(param_1,*(QByteArray **)(this + 4));
  if (*(QMetaObject **)(*(int *)(this + 4) + 4) == (QMetaObject *)0x0) {
    local_24 = (QDataStream *)QArrayData::shared_null;
    ::operator<<(param_1,(QByteArray *)&local_24);
  }
  else {
    pcVar1 = (char *)QMetaObject::className(*(QMetaObject **)(*(int *)(this + 4) + 4));
    QByteArray::QByteArray((QByteArray *)&local_24,pcVar1,-1);
    ::operator<<(param_1,(QByteArray *)&local_24);
  }
  FUN_414d7bbc((QByteArray *)&local_24);
  iVar2 = FUN_415a7dcc(*(int *)(this + 4) + 0x18);
  QDataStream::operator<<(param_1,iVar2);
  iVar2 = FUN_415a7e74(*(int *)(this + 4) + 0xc);
  QDataStream::operator<<(param_1,iVar2);
  iVar2 = FUN_415a7e6a(*(int *)(this + 4) + 0x14);
  QDataStream::operator<<(param_1,iVar2);
  iVar2 = FUN_415a7e7e(*(int *)(this + 4) + 0x20);
  QDataStream::operator<<(param_1,iVar2);
  iVar2 = FUN_415a7e74(*(int *)(this + 4) + 0x10);
  QDataStream::operator<<(param_1,iVar2);
  iVar2 = FUN_415a7e88(*(int *)(this + 4) + 0x24);
  QDataStream::operator<<(param_1,iVar2);
  iVar2 = 0;
  while( true ) {
    iVar7 = *(int *)(this + 4);
    iVar3 = FUN_415a7dcc(iVar7 + 0x18);
    if (iVar3 <= iVar2) break;
    pQVar4 = (QByteArray *)FUN_4155669e(iVar7 + 0x18,iVar2);
    ::operator<<(param_1,pQVar4);
    pQVar4 = (QByteArray *)FUN_4155669e(*(int *)(this + 4) + 0x1c,iVar2);
    ::operator<<(param_1,pQVar4);
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while( true ) {
    iVar7 = *(int *)(this + 4);
    iVar3 = FUN_415a7e74(iVar7 + 0xc);
    if (iVar3 <= iVar2) break;
    pQVar4 = (QByteArray *)FUN_415a8960(iVar7 + 0xc,iVar2);
    ::operator<<(param_1,pQVar4);
    ::operator<<(param_1,pQVar4 + 4);
    FUN_415a7ec4(param_1,pQVar4 + 8);
    ::operator<<(param_1,pQVar4 + 0xc);
    QDataStream::operator<<(param_1,*(int *)(pQVar4 + 0x10));
    if (*(int *)(pQVar4 + 0x14) != 0) {
      QDataStream::operator<<(param_1,*(int *)(pQVar4 + 0x14));
    }
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while( true ) {
    iVar7 = *(int *)(this + 4);
    iVar3 = FUN_415a7e6a(iVar7 + 0x14);
    if (iVar3 <= iVar2) break;
    pQVar4 = (QByteArray *)FUN_415a889c(iVar7 + 0x14,iVar2);
    ::operator<<(param_1,pQVar4);
    ::operator<<(param_1,pQVar4 + 4);
    QDataStream::operator<<(param_1,*(int *)(pQVar4 + 8));
    QDataStream::operator<<(param_1,*(int *)(pQVar4 + 0xc));
    if (*(int *)(pQVar4 + 0x10) != 0) {
      QDataStream::operator<<(param_1,*(int *)(pQVar4 + 0x10));
    }
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while( true ) {
    iVar7 = *(int *)(this + 4);
    iVar3 = FUN_415a7e7e(iVar7 + 0x20);
    if (iVar3 <= iVar2) break;
    pQVar4 = (QByteArray *)FUN_415a89e4(iVar7 + 0x20,iVar2);
    iVar3 = 0;
    ::operator<<(param_1,pQVar4);
    QDataStream::operator<<(param_1,(bool)pQVar4[4]);
    FUN_415a7ec4(param_1,pQVar4 + 8);
    QDataStream::operator<<
              (param_1,*(int *)(*(int *)(pQVar4 + 0xc) + 0xc) - *(int *)(*(int *)(pQVar4 + 0xc) + 8)
              );
    while( true ) {
      iVar7 = *(int *)(pQVar4 + 0xc);
      if (*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8) <= iVar3) break;
      iVar6 = *(int *)(iVar7 + 8) + iVar3;
      iVar3 = iVar3 + 1;
      QDataStream::operator<<(param_1,*(int *)(iVar7 + iVar6 * 4 + 0x10));
    }
    iVar2 = iVar2 + 1;
  }
  iVar2 = 0;
  while( true ) {
    iVar7 = *(int *)(this + 4);
    iVar3 = FUN_415a7e74(iVar7 + 0x10);
    if (iVar3 <= iVar2) break;
    pQVar4 = (QByteArray *)FUN_415a8960(iVar7 + 0x10,iVar2);
    iVar2 = iVar2 + 1;
    ::operator<<(param_1,pQVar4);
    ::operator<<(param_1,pQVar4 + 4);
    FUN_415a7ec4(param_1,pQVar4 + 8);
    ::operator<<(param_1,pQVar4 + 0xc);
    QDataStream::operator<<(param_1,*(int *)(pQVar4 + 0x10));
  }
  iVar2 = 0;
  while( true ) {
    iVar7 = *(int *)(this + 4);
    iVar3 = FUN_415a7e88(iVar7 + 0x24);
    if (iVar3 <= iVar2) break;
    puVar5 = (undefined4 *)FUN_415a802c(iVar7 + 0x24,iVar2);
    pcVar1 = (char *)QMetaObject::className((QMetaObject *)*puVar5);
    QByteArray::QByteArray((QByteArray *)&local_24,pcVar1,-1);
    ::operator<<(param_1,(QByteArray *)&local_24);
    iVar2 = iVar2 + 1;
    FUN_414d7bbc((QByteArray *)&local_24);
  }
  local_24 = (QDataStream *)QArrayData::shared_null;
  ::operator<<(param_1,(QByteArray *)&local_24);
  FUN_414d7bbc((QByteArray *)&local_24);
  return;
}
