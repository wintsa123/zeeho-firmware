// 功能：功能未能确认；可见对 stateChanged、QTimer::stop 的调用。
// 名称：stop
// 地址：0x41afe04c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::stop() */

void QMovie::stop(void)

{
  int in_r0;
  int iVar1;

  iVar1 = *(int *)(in_r0 + 4);
  if (*(int *)(iVar1 + 0x48) != 0) {
    *(undefined4 *)(iVar1 + 0x48) = 0;
    stateChanged(*(QMovie **)(iVar1 + 4),0);
    QTimer::stop();
    *(undefined4 *)(iVar1 + 0x78) = 0;
  }
  return;
}
