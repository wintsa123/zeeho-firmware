// 功能：将调用转交给 mutex_unlock。
// 名称：m_stop
// 地址：0xc0452664
// 组件：Linux
// 反编译器：Ghidra 12.2

void m_stop(void)

{
  mutex_unlock(&DAT_c0816d98);
  return;
}
