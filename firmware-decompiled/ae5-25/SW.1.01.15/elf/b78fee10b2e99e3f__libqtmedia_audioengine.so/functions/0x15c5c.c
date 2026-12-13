// 功能：功能未能确认；可见对 QMutex::unlock 的调用。
// 名称：FUN_00015c5c
// 地址：0x15c5c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015c5c(uint *param_1)

{
  if ((int)(*param_1 << 0x1f) < 0) {
    *param_1 = *param_1 & 0xfffffffe;
    QMutex::unlock();
    return;
  }
  return;
}
