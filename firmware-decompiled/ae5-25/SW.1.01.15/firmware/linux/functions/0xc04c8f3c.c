// 功能：将调用转交给 mutex_unlock。
// 名称：t_stop
// 地址：0xc04c8f3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void t_stop(void)

{
  mutex_unlock(&DAT_c081d79c);
  return;
}
