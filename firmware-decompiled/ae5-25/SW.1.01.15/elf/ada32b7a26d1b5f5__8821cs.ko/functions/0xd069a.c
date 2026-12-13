// 功能：将调用转交给 del_timer。
// 名称：odm_cancel_timer
// 地址：0xd069a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_cancel_timer(undefined4 param_1,undefined4 param_2)

{
  del_timer(param_2);
  return;
}
