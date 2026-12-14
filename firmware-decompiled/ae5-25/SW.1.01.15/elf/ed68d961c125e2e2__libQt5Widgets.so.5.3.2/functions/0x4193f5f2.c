// 功能：实现 pageUp：处理相关业务逻辑；调用 QTreeViewPrivate::pageUp、coordinateForItem、itemAtCoordinate、FUN_4194319e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：pageUp
// 地址：0x4193f5f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeViewPrivate::pageUp(int) const */

int __thiscall QTreeViewPrivate::pageUp(QTreeViewPrivate *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = coordinateForItem(this,param_1);
  iVar1 = itemAtCoordinate(this,iVar1 - ((*(int *)(*(int *)(*(int *)(this + 0x150) + 0x14) + 0x1c) -
                                         *(int *)(*(int *)(*(int *)(this + 0x150) + 0x14) + 0x14)) +
                                        1));
  while (iVar2 = FUN_4194319e(this,iVar1), iVar2 != 0) {
    iVar1 = iVar1 + -1;
  }
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  return iVar1;
}
