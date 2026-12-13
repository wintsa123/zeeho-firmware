// 功能：功能未能确认；可见对 QApplicationPrivate::translateTouchCancel、QApplicationPrivate::inPopupMode 的调用。
// 名称：FUN_418945bc
// 地址：0x418945bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418945bc(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;

  if (*(short *)(param_2 + 8) == 0xd1) {
    QApplicationPrivate::translateTouchCancel
              (*(QTouchDevice **)(param_2 + 0x1c),*(ulong *)(param_2 + 0x10));
    bVar2 = *(byte *)(param_2 + 10) | 4;
  }
  else {
    iVar1 = QApplicationPrivate::inPopupMode();
    if (iVar1 == 0) {
      bVar2 = QApplicationPrivate::translateRawTouchEvent
                        (*(QWidget **)(param_1 + 0x14),*(QTouchDevice **)(param_2 + 0x1c),
                         (QList *)(param_2 + 0x24),*(ulong *)(param_2 + 0x10));
      bVar2 = *(byte *)(param_2 + 10) & 0xfb | (bVar2 & 1) << 2;
    }
    else {
      bVar2 = *(byte *)(param_2 + 10) & 0xfb;
    }
  }
  *(byte *)(param_2 + 10) = bVar2;
  return;
}
