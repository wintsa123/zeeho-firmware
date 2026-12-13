// 功能：功能未能确认；可见停止 Qt 定时器的操作。
// 名称：jumpToFrame
// 地址：0x41afe75c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::jumpToFrame(int) */

bool __thiscall QMovie::jumpToFrame(QMovie *this,int param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = *(int *)(this + 4);
  if (param_1 < 0) {
    bVar2 = false;
  }
  else if (*(int *)(iVar1 + 0x74) == param_1) {
    bVar2 = true;
  }
  else {
    *(int *)(iVar1 + 0x78) = param_1;
    if (*(int *)(iVar1 + 0x48) == 2) {
      QTimer::stop();
    }
    FUN_41afe716(iVar1);
    bVar2 = *(int *)(iVar1 + 0x74) + 1 == *(int *)(iVar1 + 0x78);
  }
  return bVar2;
}
