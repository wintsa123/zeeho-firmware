// 功能：fb 序列文件起始：对全局互斥锁 DAT_c081d4fc 加锁，若位置索引已达到 0x20（32）项则返回 NULL，否则返回当前索引。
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
