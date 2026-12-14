// 功能：内嵌驱动 0x1922c，将收到的字节追加到 9000 字节缓冲，依据头部长度循环拆分完整消息并保留下次处理的余量。
// 名称：FUN_0033a74a
// 地址：0x33a74a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x2922c。
void FUN_0033a74a(void *param_1,size_t param_2)

{
  int iVar1;
  void *__s;
  undefined1 *puVar2;
  size_t sVar3;

  sVar3 = param_2 + DAT_001386b8;
  if ((int)sVar3 < 9000) {
    memcpy(&DAT_001386bc + DAT_001386b8,param_1,param_2);
    DAT_001386b8 = sVar3;
    driver_watch_goodocom_value();
    while (3 < (int)DAT_001386b8) {
      if ((2000 < DAT_001386be) && (iVar1 = driver_get_log_level(), 0 < iVar1)) {
        fprintf(stderr,"[GOC-E] acl->len:%d%s",(uint)DAT_001386be,"\n");
      }
      if ((int)DAT_001386b8 < (int)(DAT_001386be + 4)) {
        return;
      }
      __s = (void *)driver_CsrPmemAlloc(DAT_001386be + 6);
      puVar2 = memset(__s,0,DAT_001386be + 6);
      if (puVar2 == (undefined1 *)0x0) {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] acl zpmalloc err%s","\n");
        }
        DAT_0013a9e4 = DAT_0013a9e4 + 1;
        if (0x14 < DAT_0013a9e4) {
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
        *puVar2 = 2;
        memmove(puVar2 + 1,&DAT_001386bc,DAT_001386be + 4);
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0013a9e8);
        update_rx_data(puVar2,DAT_001386be + 5);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0013a9e8);
        driver_CsrPmemFree(puVar2);
        DAT_001386b8 = (-4 - (uint)DAT_001386be) + DAT_001386b8;
        if ((int)DAT_001386b8 < 1) {
          return;
        }
        memmove(&DAT_001386bc,(void *)(DAT_001386be + 0x1386c0),DAT_001386b8);
      }
    }
  }
  else {
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] error:total%d%s",DAT_001386b8,"\n");
      return;
    }
  }
  return;
}
