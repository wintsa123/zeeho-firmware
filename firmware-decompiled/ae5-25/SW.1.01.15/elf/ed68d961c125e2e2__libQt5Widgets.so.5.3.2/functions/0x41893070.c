// 功能：QWidgetPrivate：删除 TLSysExtra。
// 名称：deleteTLSysExtra
// 地址：0x41893070
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::deleteTLSysExtra() */

void __thiscall QWidgetPrivate::deleteTLSysExtra(QWidgetPrivate *this)

{
  int iVar1;
  int *piVar2;
  QBackingStore *this_00;

  if ((*(int *)(this + 0x40) != 0) && (iVar1 = *(int *)(*(int *)(this + 0x40) + 4), iVar1 != 0)) {
    FUN_41882ece(iVar1 + 4);
    this_00 = *(QBackingStore **)(*(int *)(*(int *)(this + 0x40) + 4) + 0xc);
    if (this_00 != (QBackingStore *)0x0) {
      QBackingStore::~QBackingStore(this_00);
      operator_delete(this_00);
    }
    iVar1 = *(int *)(*(int *)(this + 0x40) + 4);
    *(undefined4 *)(iVar1 + 0xc) = 0;
    if (*(int *)(iVar1 + 0x54) != 0) {
      QWindow::destroy();
    }
    setWinId((uint)this);
    piVar2 = *(int **)(*(int *)(*(int *)(this + 0x40) + 4) + 0x54);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))();
    }
    *(undefined4 *)(*(int *)(*(int *)(this + 0x40) + 4) + 0x54) = 0;
  }
  return;
}
