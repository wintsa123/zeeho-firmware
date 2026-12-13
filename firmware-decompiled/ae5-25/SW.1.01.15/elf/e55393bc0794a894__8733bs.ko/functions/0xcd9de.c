// 功能：将调用转交给 del_timer。
// 名称：odm_cancel_timer
// 地址：0xcd9de
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_cancel_timer(undefined4 param_1,undefined4 param_2)

{
  del_timer(param_2);
  return;
}
