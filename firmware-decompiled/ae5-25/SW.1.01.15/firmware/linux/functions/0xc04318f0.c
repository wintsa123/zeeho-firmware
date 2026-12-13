// 功能：将调用转交给 async_synchronize_cookie_domain。
// 名称：async_synchronize_cookie
// 地址：0xc04318f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void async_synchronize_cookie(undefined4 param_1,undefined4 param_2)

{
  async_synchronize_cookie_domain(param_1,param_2,&DAT_c0809278);
  return;
}
