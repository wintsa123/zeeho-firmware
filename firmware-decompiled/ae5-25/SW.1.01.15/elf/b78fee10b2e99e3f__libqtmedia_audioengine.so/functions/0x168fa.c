// 功能：功能未能确认；可见对 QMutex::lock 的调用。
// 名称：FUN_000168fa
// 地址：0x168fa
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

uint * FUN_000168fa(uint *param_1,uint param_2)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    QMutex::lock();
    *param_1 = *param_1 | 1;
  }
  return param_1;
}
