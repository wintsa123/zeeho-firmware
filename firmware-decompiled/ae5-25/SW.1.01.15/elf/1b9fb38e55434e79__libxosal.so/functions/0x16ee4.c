// 功能：功能未能确认；可见对 sleep 的调用。
// 名称：sleepSecond
// 地址：0x16ee4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Sleep::sleepSecond(int) */

void XOSAL::Sleep::sleepSecond(int param_1)

{
  if (param_1 < 1) {
    return;
  }
  ::sleep(param_1);
  return;
}
