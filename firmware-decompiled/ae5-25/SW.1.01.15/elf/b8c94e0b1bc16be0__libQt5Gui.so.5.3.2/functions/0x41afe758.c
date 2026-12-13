// 功能：功能未能确认；可见停止 Qt 定时器的操作。
// 名称：jumpToNextFrame
// 地址：0x41afe758
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::jumpToNextFrame() */

bool __thiscall QMovie::jumpToNextFrame(QMovie *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = *(int *)(this + 4);
  iVar2 = *(int *)(iVar1 + 0x74) + 1;
  if (iVar2 < 0) {
    bVar3 = false;
  }
  else if (*(int *)(iVar1 + 0x74) == iVar2) {
    bVar3 = true;
  }
  else {
    *(int *)(iVar1 + 0x78) = iVar2;
    if (*(int *)(iVar1 + 0x48) == 2) {
      QTimer::stop();
    }
    FUN_41afe716(iVar1);
    bVar3 = *(int *)(iVar1 + 0x74) + 1 == *(int *)(iVar1 + 0x78);
  }
  return bVar3;
}
