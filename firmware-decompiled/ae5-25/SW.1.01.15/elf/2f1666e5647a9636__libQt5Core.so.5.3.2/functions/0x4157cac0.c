// 功能：功能未能确认；可见函数指针操作。
// 名称：supportedDragActions
// 地址：0x4157cac0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::supportedDragActions() const */

int __thiscall QAbstractItemModel::supportedDragActions(QAbstractItemModel *this)

{
  int iVar1;

  if (*(int *)(*(int *)(this + 4) + 0x50) == -1) {
                    /* WARNING: Could not recover jumptable at 0x4157cacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(*(int *)this + 0x70))();
    return iVar1;
  }
  return *(int *)(*(int *)(this + 4) + 0x50);
}
