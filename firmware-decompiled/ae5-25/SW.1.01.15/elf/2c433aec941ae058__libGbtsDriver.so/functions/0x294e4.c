// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcpy、driver_watch_goodocom_value、driver_CsrPmemAlloc、memset、driver_get_log_level，使用字符串 "[GOC-E] evt zpmalloc err%s"，并访问全局量 DAT_0013cd2c，根据条件分支处理。
// 名称：FUN_000294e4
// 地址：0x294e4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000294e4(void *param_1,size_t param_2)

{
  int iVar1;
  void *__s;
  undefined1 *puVar2;
  size_t sVar3;

  sVar3 = param_2 + DAT_0013cd2c;
  if ((int)sVar3 < 0x2800) {
    memcpy(&DAT_0013cd30 + DAT_0013cd2c,param_1,param_2);
    DAT_0013cd2c = sVar3;
    driver_watch_goodocom_value();
    while ((1 < (int)DAT_0013cd2c && ((int)(DAT_0013cd31 + 2) <= (int)DAT_0013cd2c))) {
      __s = (void *)driver_CsrPmemAlloc(DAT_0013cd31 + 4);
      puVar2 = memset(__s,0,DAT_0013cd31 + 4);
      if (puVar2 == (undefined1 *)0x0) {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] evt zpmalloc err%s","\n");
        }
        DAT_0013f058 = DAT_0013f058 + 1;
        if (0x14 < DAT_0013f058) {
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] zpmalloc err too many times%s","\n");
          }
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        usleep(500);
      }
      else {
        *puVar2 = 4;
        memmove(puVar2 + 1,&DAT_0013cd30,DAT_0013cd31 + 2);
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0013a9e8);
        update_rx_data(puVar2,DAT_0013cd31 + 3);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0013a9e8);
        driver_CsrPmemFree(puVar2);
        DAT_0013cd2c = (-2 - (uint)DAT_0013cd31) + DAT_0013cd2c;
        if ((int)DAT_0013cd2c < 1) {
          return;
        }
        memmove(&DAT_0013cd30,(void *)(DAT_0013cd31 + 0x13cd32),DAT_0013cd2c);
      }
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] error:total%d%s",DAT_0013cd2c,"\n");
      return;
    }
  }
  return;
}
