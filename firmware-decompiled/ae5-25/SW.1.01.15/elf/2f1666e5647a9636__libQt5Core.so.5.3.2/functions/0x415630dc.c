// 功能：功能未能确认；可见对 QIODevice::isOpen、QMetaObject::tr 的调用。
// 名称：cancelWriting
// 地址：0x415630dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::cancelWriting() */

void __thiscall QSaveFile::cancelWriting(QSaveFile *this)

{
  int iVar1;
  int iVar2;
  char acStack_14 [4];

  iVar2 = *(int *)(this + 4);
  iVar1 = QIODevice::isOpen((QIODevice *)this);
  if (iVar1 != 0) {
    QMetaObject::tr(acStack_14,(char *)&staticMetaObject,0x4167eeb2);
    FUN_41555b04(iVar2,2,acStack_14);
    FUN_414d7bdc(acStack_14);
    *(undefined4 *)(iVar2 + 0xb8) = 2;
  }
  return;
}
