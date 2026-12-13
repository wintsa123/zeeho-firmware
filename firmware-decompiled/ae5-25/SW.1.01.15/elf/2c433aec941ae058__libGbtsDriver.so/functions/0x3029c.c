// 功能：功能未能确认；可见对 driver_get_log_level、strstr 的调用。
// 名称：patch_config_read
// 地址：0x3029c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

size_t patch_config_read(char *param_1,void *param_2,int param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  size_t __n;

  if (param_1 == (char *)0x0) {
    __n = 0;
  }
  else if (param_2 == (void *)0x0) {
    __n = 0;
  }
  else if (param_3 == 0) {
    __n = 0;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00143bc8);
    for (iVar3 = 0; iVar3 < 0x28; iVar3 = iVar3 + 1) {
      if ((&DAT_00143be0)[iVar3 * 0xca] == '\0') {
        iVar3 = driver_get_log_level();
        if (0 < iVar3) {
          fprintf(stderr,"[GOC-E] pcm %s key:%s not found%s","patch_config_read",param_1,"\n");
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00143bc8);
        return 0;
      }
      pcVar1 = strstr(&DAT_00143be0 + iVar3 * 0xca,param_1);
      if (pcVar1 != (char *)0x0) {
        sVar2 = strlen(&DAT_00143c45 + iVar3 * 0xca);
        __n = param_3 - 1U;
        if ((int)sVar2 <= (int)(param_3 - 1U)) {
          __n = sVar2;
        }
        memcpy(param_2,&DAT_00143c45 + iVar3 * 0xca,__n);
        *(undefined1 *)((int)param_2 + __n) = 0;
        goto LAB_00030344;
      }
    }
    __n = 0;
LAB_00030344:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00143bc8);
  }
  return __n;
}
