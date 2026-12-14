// 功能：实现 direct_initialize：初始化、分配或创建对象并建立所需关联；调用 direct_clock_set_time、direct_mutex_lock、direct_mutex_unlock、direct_thread_self_name、direct_thread_set_name，使用字符串 "Main Thread"，并访问全局量 DAT_000355b4，根据条件分支处理。
// 名称：direct_initialize
// 地址：0x171c8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
direct_initialize(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  direct_clock_set_time(0x53551011,param_2,0,0,param_4);
  direct_mutex_lock(&DAT_000355b4);
  if (DAT_000355cc != 0) {
    DAT_000355cc = DAT_000355cc + 1;
    direct_mutex_unlock(&DAT_000355b4);
    return 0;
  }
  DAT_000355cc = DAT_000355cc + 1;
  iVar1 = direct_thread_self_name();
  if (iVar1 == 0) {
    direct_thread_set_name("Main Thread");
  }
  direct_signals_initialize();
  direct_mutex_unlock(&DAT_000355b4);
  return 0;
}
