// 功能：将调用转交给 get_user_pages_unlocked。
// 名称：get_user_pages_fast
// 地址：0xc0474028
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_user_pages_fast(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  get_user_pages_unlocked(param_1,param_2,param_4,param_3 != 0);
  return;
}
