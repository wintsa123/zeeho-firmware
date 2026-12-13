// 功能：将调用转交给 __get_user_pages，不传入参数。
// 名称：get_user_pages_remote
// 地址：0xc0479a20
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_user_pages_remote(void)

{
  __get_user_pages();
  return;
}
