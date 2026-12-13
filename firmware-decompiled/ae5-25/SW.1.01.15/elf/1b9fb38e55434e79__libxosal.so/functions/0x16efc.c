// 功能：功能未能确认；可见对 sleep、usleep 的调用。
// 名称：sleep
// 地址：0x16efc
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Sleep::sleep(int) */

void XOSAL::Sleep::sleep(int param_1)

{
  __useconds_t __useconds;

  __useconds = (param_1 % 1000) * 1000;
  if (999 < param_1) {
    ::sleep(param_1 / 1000);
  }
  if ((int)__useconds < 1) {
    return;
  }
  usleep(__useconds);
  return;
}
