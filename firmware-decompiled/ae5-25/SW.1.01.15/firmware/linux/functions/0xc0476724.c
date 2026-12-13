// 功能：将调用转交给 mutex_unlock。
// 名称：slab_stop
// 地址：0xc0476724
// 组件：Linux
// 反编译器：Ghidra 12.2

void slab_stop(void)

{
  mutex_unlock(&DAT_c0818bb4);
  return;
}
