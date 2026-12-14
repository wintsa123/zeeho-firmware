// 功能：实现 eloop_init：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、pthread_mutex_unlock、memset，操作全局量 DAT_000343cc、DAT_000343e4，根据条件分支处理，返回处理结果。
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
