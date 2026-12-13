// 功能：QWidgetPrivate：删除 Extra。
// 名称：deleteExtra
// 地址：0x41883112
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::deleteExtra() */

void __thiscall QWidgetPrivate::deleteExtra(QWidgetPrivate *this)

{
  int iVar1;
  QCursor *this_00;
  QIcon *this_01;
  void *pvVar2;

  if (*(int *)(this + 0x40) != 0) {
    this_00 = *(QCursor **)(*(int *)(this + 0x40) + 0xc);
    if (this_00 != (QCursor *)0x0) {
      QCursor::~QCursor(this_00);
      operator_delete(this_00);
    }
    deleteSysExtra();
    FUN_4186e0fe(*(int *)(this + 0x40) + 0x10);
    iVar1 = FUN_4188ac30();
    if (iVar1 != 0) {
      FUN_4188aa18();
    }
    if (*(int *)(*(int *)(this + 0x40) + 4) != 0) {
      deleteTLSysExtra(this);
      this_01 = (QIcon *)**(undefined4 **)(*(int *)(this + 0x40) + 4);
      if (this_01 != (QIcon *)0x0) {
        QIcon::~QIcon(this_01);
        operator_delete(this_01);
      }
      pvVar2 = *(void **)(*(int *)(this + 0x40) + 4);
      if (pvVar2 != (void *)0x0) {
        FUN_4186e0ca((int)pvVar2 + 0x20);
        FUN_4186e0ca((int)pvVar2 + 0x1c);
        FUN_4186e0ca((int)pvVar2 + 0x18);
        FUN_4186e0ca((int)pvVar2 + 0x14);
        FUN_41882eb0((int)pvVar2 + 4);
        operator_delete(pvVar2);
      }
    }
    pvVar2 = *(void **)(this + 0x40);
    if (pvVar2 != (void *)0x0) {
      FUN_4186e0ca((int)pvVar2 + 0x24);
      QRegion::~QRegion((QRegion *)((int)pvVar2 + 0x20));
      FUN_4186e0e4((int)pvVar2 + 0x18);
      FUN_4186e0e4((int)pvVar2 + 0x10);
      operator_delete(pvVar2);
    }
    *(undefined4 *)(this + 0x40) = 0;
  }
  return;
}
