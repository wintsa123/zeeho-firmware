// 功能：功能未能确认；可见对 fopen64、pthread_create 的调用。
// 名称：LogInit
// 地址：0x15f10
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* LogInit(char const*) */

void LogInit(char *param_1)

{
  int iVar1;

  if (DAT_0002a4cc == (FILE *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0002a374);
    DAT_0002a4cc = fopen64(param_1,"wb+");
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0002a374);
    iVar1 = pthread_create((pthread_t *)&DAT_0002a218,(pthread_attr_t *)0x0,
                           (__start_routine *)&LAB_00015e18_1,(void *)0x0);
    if (iVar1 != 0) {
      puts("pthread create error");
      return;
    }
  }
  return;
}
