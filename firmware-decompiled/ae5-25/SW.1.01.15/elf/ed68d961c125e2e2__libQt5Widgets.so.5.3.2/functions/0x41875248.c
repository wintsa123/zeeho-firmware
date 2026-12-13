// 功能：功能未能确认；可见对 QListData::dispose、QRegion 的调用。
// 名称：FUN_41875248
// 地址：0x41875248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41875248(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(int *)(iVar2 + 4) <= iVar3) break;
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    FUN_41874a14(*(undefined4 *)(iVar2 + iVar1 + *(int *)(iVar2 + 0xc)));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar3 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x18));
  if (iVar3 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x18));
  }
  FUN_41876bf8(param_1 + 0x10);
  QRegion::~QRegion((QRegion *)(param_1 + 0xc));
  QRegion::~QRegion((QRegion *)(param_1 + 8));
  QRegion::~QRegion((QRegion *)(param_1 + 4));
  return param_1;
}
