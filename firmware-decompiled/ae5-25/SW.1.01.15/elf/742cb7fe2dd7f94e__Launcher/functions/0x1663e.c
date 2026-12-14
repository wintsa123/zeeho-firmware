// 功能：QByteArray 写时复制：数据被共享或偏移异常时重新分配并复制原内容。
// 名称：detach
// 地址：0x1663e
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QByteArray::detach() */

void __thiscall QByteArray::detach(QByteArray *this)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = QtPrivate::RefCount::isShared(*(RefCount **)this);
  if ((iVar2 == 0) && (*(int *)(*(int *)this + 0xc) == 0x10)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = *(int *)(*(int *)this + 4);
    uVar3 = QArrayData::detachFlags(*(QArrayData **)this);
    QByteArray::reallocData(this,iVar2 + 1,uVar3);
  }
  return;
}
