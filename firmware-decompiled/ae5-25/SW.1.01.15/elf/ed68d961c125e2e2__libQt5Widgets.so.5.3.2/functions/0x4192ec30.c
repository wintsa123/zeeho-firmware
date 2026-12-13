// 功能：功能未能确认；可见对 QPersistentModelIndex::isValid、QPersistentModelIndex::parent 的调用。
// 名称：FUN_4192ec30
// 地址：0x4192ec30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4192ec30(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  iVar1 = QPersistentModelIndex::isValid();
  if ((iVar1 != 0) && (iVar1 = QPersistentModelIndex::isValid(), iVar1 != 0)) {
    QPersistentModelIndex::parent();
    QPersistentModelIndex::parent();
    iVar1 = FUN_418cd874(auStack_38,auStack_28);
    if (iVar1 != 0) {
      iVar1 = QPersistentModelIndex::row();
      iVar2 = QPersistentModelIndex::row();
      if (iVar1 <= iVar2) {
        iVar1 = QPersistentModelIndex::column();
        iVar2 = QPersistentModelIndex::column();
        return iVar1 <= iVar2;
      }
    }
  }
  return false;
}
