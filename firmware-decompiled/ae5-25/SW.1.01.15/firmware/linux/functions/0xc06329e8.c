// 功能：将调用转交给 mutex_trylock。
// 名称：rtnl_trylock
// 地址：0xc06329e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_trylock(void)

{
  mutex_trylock(&DAT_c082ef70);
  return;
}
