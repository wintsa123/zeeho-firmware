// 功能：将调用转交给 mutex_unlock。
// 名称：genl_unlock
// 地址：0xc0648704
// 组件：Linux
// 反编译器：Ghidra 12.2

void genl_unlock(void)

{
  mutex_unlock(&DAT_c082f9f8);
  return;
}
