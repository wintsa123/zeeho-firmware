// 功能：功能未能确认；可见对 mutex_lock 的调用。
// 名称：fb_seq_start
// 地址：0xc0549f9c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * fb_seq_start(undefined4 param_1,uint *param_2)

{
  mutex_lock(&DAT_c081d4fc);
  if ((int)(uint)(*param_2 < 0x20) <= (int)param_2[1]) {
    param_2 = (uint *)0x0;
  }
  return param_2;
}
