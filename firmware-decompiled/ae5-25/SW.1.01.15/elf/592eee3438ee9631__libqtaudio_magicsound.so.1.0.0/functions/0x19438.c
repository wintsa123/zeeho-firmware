// 功能：功能未能确认；可见对 QMutexLocker::QMutexLocker、deviceReady 的调用。
// 名称：userFeed
// 地址：0x19438
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::userFeed() */

void QMagicsoundAudioOutput::userFeed(void)

{
  QMagicsoundAudioOutput *in_r0;
  undefined4 uVar1;
  QMutexLocker aQStack_14 [8];

  QMutexLocker::QMutexLocker(aQStack_14,(QBasicMutex *)(in_r0 + 0x60));
  if ((1 < *(int *)(in_r0 + 0x14) - 1U) && (*(int *)(in_r0 + 100) != 0)) {
    uVar1 = (**(code **)(*(int *)in_r0 + 0x48))();
    *(undefined4 *)(in_r0 + 0x20) = uVar1;
    deviceReady(in_r0);
  }
  FUN_00018cfc(aQStack_14);
  return;
}
