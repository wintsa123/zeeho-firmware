// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：rebuild_sched_domains
// 地址：0xc045d2a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void rebuild_sched_domains(void)

{
  mutex_lock(&DAT_c0817c30);
  mutex_unlock(&DAT_c0817c30);
  return;
}
