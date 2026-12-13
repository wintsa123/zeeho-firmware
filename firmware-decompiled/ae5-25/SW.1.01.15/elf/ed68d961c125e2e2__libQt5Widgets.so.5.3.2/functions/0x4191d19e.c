// 功能：功能未能确认；可见对 filePath 的调用。
// 名称：fetchMore
// 地址：0x4191d19e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::fetchMore(QModelIndex const&) */

void __thiscall QFileSystemModel::fetchMore(QFileSystemModel *this,QModelIndex *param_1)

{
  int iVar1;
  int iVar2;
  QModelIndex *pQStack_14;

  iVar2 = *(int *)(this + 4);
  if ((*(char *)(iVar2 + 0xad) != '\0') &&
     (pQStack_14 = param_1, iVar1 = FUN_4191c288(iVar2), *(char *)(iVar1 + 4) == '\0')) {
    *(undefined1 *)(iVar1 + 4) = 1;
    filePath((QModelIndex *)&pQStack_14);
    FUN_41921fc8(iVar2 + 0x5c,(QModelIndex *)&pQStack_14);
    FUN_4186e0ca((QModelIndex *)&pQStack_14);
  }
  return;
}
