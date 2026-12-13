// 功能：将调用转交给 mutex_lock。
// 名称：rtnl_lock
// 地址：0xc0632984
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_lock(void)

{
  mutex_lock(&DAT_c082ef70);
  return;
}
