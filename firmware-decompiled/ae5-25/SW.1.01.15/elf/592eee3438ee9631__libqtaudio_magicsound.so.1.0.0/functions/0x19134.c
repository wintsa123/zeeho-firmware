// 功能：功能未能确认；可见对 QMutexLocker::QMutexLocker、close 的调用。
// 名称：stop
// 地址：0x19134
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMagicsoundAudioOutput::stop() */

void QMagicsoundAudioOutput::stop(void)

{
  QMagicsoundAudioOutput *in_r0;
  QMutexLocker aQStack_14 [8];

  QMutexLocker::QMutexLocker(aQStack_14,(QBasicMutex *)(in_r0 + 0x60));
  in_r0[0x1e] = (QMagicsoundAudioOutput)0x0;
  if (*(int *)(in_r0 + 0x14) != 2) {
    close(in_r0);
    setError();
    setState();
  }
  FUN_00018cfc(aQStack_14);
  return;
}
