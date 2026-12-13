// 功能：功能未能确认；可见将 1 写入 DAT_000343e4 的操作。
// 名称：eloop_init
// 地址：0x1afd8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 eloop_init(void)

{
  undefined4 uVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000343cc);
  if (DAT_000343e4 == 0) {
    DAT_000343e4 = 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000343cc);
    memset(&DAT_00034378,0,0x54);
    DAT_000343b0 = &DAT_000343b0;
    DAT_000343b4 = &DAT_000343b0;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_000343cc);
  }
  return uVar1;
}
