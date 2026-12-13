// 功能：功能未能确认；可见对 usleep 的调用。
// 名称：sleepUs
// 地址：0x16ef0
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Sleep::sleepUs(int) */

void XOSAL::Sleep::sleepUs(int param_1)

{
  if (param_1 < 1) {
    return;
  }
  usleep(param_1);
  return;
}
