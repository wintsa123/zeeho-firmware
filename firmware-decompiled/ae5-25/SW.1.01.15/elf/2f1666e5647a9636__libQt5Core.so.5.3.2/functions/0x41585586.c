// 功能：功能未能确认；可见对 QPersistentModelIndex::parent、QPersistentModelIndex::row 的调用。
// 名称：FUN_41585586
// 地址：0x41585586
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41585586(QPersistentModelIndex *param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  QPersistentModelIndex::parent();
  FUN_4157fc50(auStack_28,param_2);
  iVar1 = FUN_4157fc28(auStack_38,auStack_28);
  if (((iVar1 != 0) && (iVar1 = QPersistentModelIndex::row(param_1), iVar1 <= *param_2)) &&
     (iVar1 = QPersistentModelIndex::column(param_1), iVar1 <= param_2[1])) {
    iVar1 = QPersistentModelIndex::row(param_1 + 4);
    if (*param_2 <= iVar1) {
      iVar1 = QPersistentModelIndex::column(param_1 + 4);
      return param_2[1] <= iVar1;
    }
  }
  return false;
}
