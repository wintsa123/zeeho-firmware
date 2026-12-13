// 功能：功能未能确认；可见对 QMutex::unlock 的调用。
// 名称：FUN_00018cfc
// 地址：0x18cfc
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00018cfc(uint *param_1)

{
  if ((int)(*param_1 << 0x1f) < 0) {
    *param_1 = *param_1 & 0xfffffffe;
    QMutex::unlock();
    return;
  }
  return;
}
