// 功能：将调用转交给 __mutex_init。
// 名称：_rtw_mutex_init
// 地址：0x68b5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_mutex_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __mutex_init(param_1,"pmutex",&_LANCHOR2,param_4,param_4);
  return;
}
