// 功能：将调用转交给 mutex_unlock。
// 名称：fb_seq_stop
// 地址：0xc0549fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_seq_stop(void)

{
  mutex_unlock(&DAT_c081d4fc);
  return;
}
