// 功能：功能未能确认；可见对 sleep、usleep 的调用。
// 名称：sleep
// 地址：0x147cc
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::sleep(int) */

void __thiscall ZepRender::sleep(ZepRender *this,int param_1)

{
  __useconds_t __useconds;

  __useconds = (param_1 % 1000) * 1000;
  if (param_1 / 1000 != 0) {
    sleep(this,param_1 / 1000);
  }
  if (__useconds == 0) {
    return;
  }
  usleep(__useconds);
  return;
}
