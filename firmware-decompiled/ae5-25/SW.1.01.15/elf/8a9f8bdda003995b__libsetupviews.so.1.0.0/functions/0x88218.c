// 功能：功能未能确认；可见对 savePos、append 的调用。
// 名称：lineSave
// 地址：0x88218
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::lineSave() */

void __thiscall Parklines::lineSave(Parklines *this)

{
  int iVar1;
  undefined4 *local_24;
  undefined4 local_20;
  int iStack_1c;

  savePos(this,*(QPoint **)(this + 0x28));
  iVar1 = 0;
  local_24 = &QListData::shared_null;
  do {
    local_20 = *(undefined4 *)(*(int *)(this + 0x28) + iVar1);
    iStack_1c = *(int *)(*(int *)(this + 0x28) + iVar1 + 4) + 0x58;
    QList<QPoint>::append((QList<QPoint> *)&local_24,(QPoint *)&local_20);
    iVar1 = iVar1 + 8;
  } while (iVar1 != 0x20);
  updateParkLineHandle(this,(QList *)&local_24);
  QList<QPoint>::~QList((QList<QPoint> *)&local_24);
  return;
}
