// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：eloop_register_read_sock
// 地址：0x1b098
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4
eloop_register_read_sock
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = param_2;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000343e8);
  uVar1 = eloop_register_sock(param_1,0,param_2,param_3,param_4,uVar1);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000343e8);
  return uVar1;
}
