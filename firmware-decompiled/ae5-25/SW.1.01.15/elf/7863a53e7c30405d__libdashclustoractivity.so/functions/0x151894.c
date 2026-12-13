// 功能：功能未能确认；可见对 size、QByteArray::data 的调用。
// 名称：RemoveFailedByName
// 地址：0x151894
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::RemoveFailedByName(QByteArray) */

void __thiscall BtPhone::RemoveFailedByName(BtPhone *this,QByteArray *param_2)

{
  int iVar1;
  void *__s1;
  void *__s2;
  QList<_BTAddr> *this_00;
  int iVar2;

  this_00 = (QList<_BTAddr> *)(this + 200);
  for (iVar2 = 0; iVar1 = QList<_BTAddr>::size(this_00), iVar2 < iVar1; iVar2 = iVar2 + 1) {
    __s1 = (void *)QList<_BTAddr>::operator[](this_00,iVar2);
    __s2 = (void *)QByteArray::data(param_2);
    iVar1 = memcmp(__s1,__s2,6);
    if (iVar1 == 0) break;
  }
  iVar1 = QList<_BTAddr>::size(this_00);
  if (iVar1 == iVar2) {
    return;
  }
  QList<_BTAddr>::removeAt(this_00,iVar2);
  return;
}
