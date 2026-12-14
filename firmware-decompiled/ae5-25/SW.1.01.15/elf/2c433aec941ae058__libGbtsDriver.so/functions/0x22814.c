// 功能：实现 config_key_write：设置、写入或发送数据；调用 driver_get_log_level、fprintf、pthread_mutex_lock、strcmp、pthread_mutex_unlock，使用字符串 "[GOC-E] config is null%s"，并访问全局量 DAT_00132e3c，根据条件分支处理。
// 名称：config_key_write
// 地址：0x22814
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 config_key_write(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  void *__dest;
  char *__s1;

  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (param_2 == (char *)0x0) {
    return 0;
  }
  if (DAT_00132e3c == 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return 0;
    }
    fprintf(stderr,"[GOC-E] config is null%s","\n");
    return 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00132e24);
  for (iVar1 = 0;
      (iVar1 < 1000 &&
      (__s1 = (char *)(DAT_00132e3c + iVar1 * 0x66), *(char *)(DAT_00132e3c + iVar1 * 0x66) != '\0')
      ); iVar1 = iVar1 + 1) {
    iVar2 = strcmp(__s1,param_1);
    if (iVar2 == 0) {
      iVar1 = strcmp(__s1 + 0x33,param_2);
      if (iVar1 == 0) {
        iVar1 = driver_get_log_level();
        if (1 < iVar1) {
          fprintf(stdout,"[GOC-D] %s same key and value%s","config_key_write","\n");
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
        return 1;
      }
      sVar3 = strlen(param_2);
      if (0x32 < (int)sVar3) {
        sVar3 = 0x32;
      }
      memcpy(__s1 + 0x33,param_2,sVar3);
      __s1[sVar3 + 0x33] = '\0';
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
      FUN_000223cc();
      return 1;
    }
  }
  if (999 < iVar1) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
    return 0;
  }
  sVar3 = strlen(param_1);
  if (0x32 < (int)sVar3) {
    sVar3 = 0x32;
  }
  __dest = (void *)(iVar1 * 0x66 + DAT_00132e3c);
  memcpy(__dest,param_1,sVar3);
  *(undefined1 *)((int)__dest + sVar3) = 0;
  sVar3 = strlen(param_2);
  if (0x32 < (int)sVar3) {
    sVar3 = 0x32;
  }
  memcpy((void *)((int)__dest + 0x33),param_2,sVar3);
  *(undefined1 *)((int)__dest + sVar3 + 0x33) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00132e24);
  FUN_000223cc();
  return 1;
}
