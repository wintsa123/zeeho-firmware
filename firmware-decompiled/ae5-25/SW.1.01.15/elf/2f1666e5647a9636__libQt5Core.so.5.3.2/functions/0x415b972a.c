// 功能：构造 QTimerInfoList 对象。
// 名称：QTimerInfoList
// 地址：0x415b972a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimerInfoList::QTimerInfoList() */

QTimerInfoList * __thiscall QTimerInfoList::QTimerInfoList(QTimerInfoList *this)

{
  int iVar1;
  clock_t cVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  tms tStack_20;

  *(undefined1 **)this = QListData::shared_null;
  iVar1 = QElapsedTimer::isMonotonic();
  if (iVar1 == 0) {
    FUN_415181ea(&local_28);
    *(undefined4 *)(this + 4) = local_28;
    *(undefined4 *)(this + 8) = uStack_24;
    cVar2 = times(&tStack_20);
    *(clock_t *)(this + 0xc) = cVar2;
    lVar3 = sysconf(2);
    *(long *)(this + 0x10) = lVar3;
    uVar4 = __aeabi_idiv(1000,lVar3);
    *(undefined4 *)(this + 0x14) = uVar4;
  }
  else {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
  }
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}
