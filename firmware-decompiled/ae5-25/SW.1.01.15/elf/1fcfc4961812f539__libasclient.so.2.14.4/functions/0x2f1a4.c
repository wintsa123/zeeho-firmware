// 功能：功能未能确认；可见对 sleep、usleep 的调用。
// 名称：AudioSleep
// 地址：0x2f1a4
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioSleep(int) */

void AudioSleep(int param_1)

{
  __useconds_t __useconds;

  __useconds = (param_1 % 1000) * 1000;
  if (param_1 / 1000 != 0) {
    sleep(param_1 / 1000);
  }
  if (__useconds == 0) {
    return;
  }
  usleep(__useconds);
  return;
}
