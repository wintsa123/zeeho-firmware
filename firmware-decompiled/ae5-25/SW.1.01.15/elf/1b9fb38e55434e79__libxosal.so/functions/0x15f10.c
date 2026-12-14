// 功能：实现 LogInit：初始化、分配或创建对象并建立所需关联；调用 pthread_mutex_lock、fopen64、pthread_mutex_unlock、pthread_create、puts，使用字符串 "wb+"，并访问全局量 DAT_0002a4cc，根据条件分支处理。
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
