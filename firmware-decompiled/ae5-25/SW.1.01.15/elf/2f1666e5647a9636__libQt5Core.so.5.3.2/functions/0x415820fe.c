// 功能：功能未能确认；可见对 QPersistentModelIndex::parent、QPersistentModelIndex::model 的调用。
// 名称：intersects
// 地址：0x415820fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemSelectionRange::intersects(QItemSelectionRange const&) const */

uint __thiscall
QItemSelectionRange::intersects(QItemSelectionRange *this,QItemSelectionRange *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  iVar1 = FUN_4158565c();
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_4158565c(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  QPersistentModelIndex::parent();
  QPersistentModelIndex::parent();
  uVar2 = FUN_4157fc28(auStack_38,auStack_28);
  if (uVar2 == 0) {
    return 0;
  }
  iVar1 = QPersistentModelIndex::model((QPersistentModelIndex *)this);
  iVar3 = QPersistentModelIndex::model((QPersistentModelIndex *)param_1);
  if (iVar1 != iVar3) {
    return 0;
  }
  iVar1 = QPersistentModelIndex::row((QPersistentModelIndex *)this);
  iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)param_1);
  if (iVar1 <= iVar3) {
    iVar1 = QPersistentModelIndex::row((QPersistentModelIndex *)(this + 4));
    iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)param_1);
    if (iVar3 <= iVar1) goto LAB_4158219c;
  }
  iVar1 = QPersistentModelIndex::row((QPersistentModelIndex *)this);
  iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)param_1);
  if (iVar1 < iVar3) {
    return 0;
  }
  iVar1 = QPersistentModelIndex::row((QPersistentModelIndex *)this);
  iVar3 = QPersistentModelIndex::row((QPersistentModelIndex *)(param_1 + 4));
  if (iVar3 < iVar1) {
    return 0;
  }
LAB_4158219c:
  iVar1 = QPersistentModelIndex::column((QPersistentModelIndex *)this);
  iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)param_1);
  if (iVar1 <= iVar3) {
    iVar1 = QPersistentModelIndex::column((QPersistentModelIndex *)(this + 4));
    iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)param_1);
    if (iVar3 <= iVar1) {
      return uVar2;
    }
  }
  iVar1 = QPersistentModelIndex::column((QPersistentModelIndex *)this);
  iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)param_1);
  if (iVar1 < iVar3) {
    return 0;
  }
  iVar1 = QPersistentModelIndex::column((QPersistentModelIndex *)this);
  iVar3 = QPersistentModelIndex::column((QPersistentModelIndex *)(param_1 + 4));
  return (uint)(iVar1 <= iVar3);
}
