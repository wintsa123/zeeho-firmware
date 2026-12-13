// 功能：功能未能确认；可见对 QPersistentModelIndex::isValid、QPersistentModelIndex::parent 的调用。
// 名称：FUN_4158565c
// 地址：0x4158565c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4158565c(QPersistentModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  QPersistentModelIndex *this;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  iVar1 = QPersistentModelIndex::isValid(param_1);
  if (iVar1 != 0) {
    this = param_1 + 4;
    iVar1 = QPersistentModelIndex::isValid(this);
    if (iVar1 != 0) {
      QPersistentModelIndex::parent();
      QPersistentModelIndex::parent();
      iVar1 = FUN_4157fc28(auStack_38,auStack_28);
      if (iVar1 != 0) {
        iVar1 = QPersistentModelIndex::row(param_1);
        iVar2 = QPersistentModelIndex::row(this);
        if (iVar1 <= iVar2) {
          iVar1 = QPersistentModelIndex::column(param_1);
          iVar2 = QPersistentModelIndex::column(this);
          return iVar1 <= iVar2;
        }
      }
    }
  }
  return false;
}
