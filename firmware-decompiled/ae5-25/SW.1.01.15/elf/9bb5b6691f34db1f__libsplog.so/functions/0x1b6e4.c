// 功能：实现 serviceStart：初始化、分配或创建对象并建立所需关联；调用 splog::LogService::serviceStart、memset、strcpy、access、logConfigParse，使用字符串 "/media/flash/nvm/log.cfg"，并访问全局量 LAB_0001b71e，根据条件分支处理。
// 名称：serviceStart
// 地址：0x1b6e4
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::serviceStart(bool*) */

undefined4 __thiscall splog::LogService::serviceStart(LogService *this,bool *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  LogService *__dest;
  undefined4 *puVar6;
  char local_120 [256];

  __dest = this + 0x348;
  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  memset(local_120 + 4,0,0xfc);
  strcpy((char *)__dest,"/media/flash/nvm/log.cfg");
  iVar1 = access((char *)__dest,0);
  if (iVar1 == 0) {
    iVar3 = logConfigParse(this,(char *)__dest);
    iVar1 = 1;
    if (iVar3 != 1) goto LAB_0001b71e;
  }
  else {
LAB_0001b71e:
    pcVar2 = getenv("LOG_DEFAULT_CFG");
    if ((pcVar2 == (char *)0x0) || (iVar1 = access(pcVar2,0), iVar1 != 0)) {
      pcVar2 = "system/etc/log_service/log_default.cfg";
    }
    iVar1 = logConfigParse(this,pcVar2);
    if (iVar1 == -1) {
      iVar1 = logConfigInit(this);
    }
  }
  logGetSavePath();
  iVar3 = access((char *)(this + 0x3c8),0);
  if (iVar3 == 0) {
    logStorageDataParse(this);
  }
  else {
    __android_log_print(6,&DAT_0001bc28,"[%s] the stored data does not exist!\n",this + 0x3c8);
    iVar3 = access((char *)(this + 0x148),0);
    if (iVar3 == 0) {
      iVar3 = repairLogDatFile(this);
      if (iVar3 == 0) {
        memset(local_120,0,0x100);
        snprintf(local_120,0x100,"%s_%d/log.txt.gz",(char *)(this + 0x1c8),*(int *)(this + 0xb4));
        iVar3 = access((char *)(this + 0x2c8),0);
        if (((iVar3 != 0) && (iVar3 = access(local_120,0), iVar3 != 0)) &&
           (*(uint *)(this + 0xbc) <= (uint)(*(int *)(this + 0xc4) * 0x100000))) goto LAB_0001b758;
        pcVar2 = "Try to delete all the logs\n";
      }
      else {
        pcVar2 =
        "There may be risks if the attempt to parse out the stored data fails .Try to delete all the logs\n"
        ;
      }
      __android_log_print(6,&DAT_0001bc28,pcVar2);
      deleteAllLog(this);
    }
  }
LAB_0001b758:
  pvVar4 = malloc(0x50);
  *(void **)(this + 0x10) = pvVar4;
  if (pvVar4 == (void *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"fail to malloc log buf struct!\n");
    piVar5 = __errno_location();
    pcVar2 = strerror(*piVar5);
LAB_0001b784:
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
    return 0xffffffff;
  }
  pthread_mutex_init((pthread_mutex_t *)((int)pvVar4 + 0x18),(pthread_mutexattr_t *)0x0);
  sem_init((sem_t *)(*(int *)(this + 0x10) + 0x30),0,0);
  sem_init((sem_t *)(*(int *)(this + 0x10) + 0x40),0,0);
  puVar6 = *(undefined4 **)(this + 0x10);
  *(undefined4 *)(this + 100) = 3;
  puVar6[1] = 0x20000;
  pvVar4 = malloc(0x20000);
  *puVar6 = pvVar4;
  if (pvVar4 == (void *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"fail to malloc log buf!\n");
    piVar5 = __errno_location();
    pcVar2 = strerror(*piVar5);
    goto LAB_0001b784;
  }
  puVar6[4] = 0;
  puVar6[5] = 0x20000;
  puVar6[2] = 0;
  puVar6[3] = 0x1ffff;
  logFilterInit(this);
  if (iVar1 == 1) {
    free(*(void **)(this + 0x4c));
    free(*(void **)(this + 0x50));
  }
  iVar1 = init_Log_Storage(this);
  if (iVar1 != 0) {
    deleteAllLog(this);
    __android_log_print(6,&DAT_0001bc28,
                        "error: init_Log_Storage failed, ret=%d,try to delete all the logs\n",iVar1)
    ;
    iVar1 = init_Log_Storage(this);
    if (iVar1 != 0) {
      __android_log_print(6,&DAT_0001bc28,
                          "error: failed to init log storage, ret=%d. please check it\n",iVar1);
      __android_log_print(6,&DAT_0001bc28,"log save thread will not start!\n");
      goto LAB_0001b910;
    }
  }
  logConfigSave(this);
  logStorageDataSave(this);
  if (*param_1 != false) {
    this[0x9c] = (LogService)0x1;
    pthread_create((pthread_t *)(this + 0x90),(pthread_attr_t *)0x0,logBufFlush,this);
    pthread_setname_np(*(pthread_t *)(this + 0x90),"logBufFlush");
  }
  if (param_1[1] != false) {
    this[0x9d] = (LogService)0x1;
    pthread_create((pthread_t *)(this + 0x94),(pthread_attr_t *)0x0,kernelLogReader,this);
    pthread_setname_np(*(pthread_t *)(this + 0x94),"kernelLogReader");
  }
LAB_0001b910:
  if (param_1[2] != false) {
    this[0x9e] = (LogService)0x1;
    pthread_create((pthread_t *)(this + 0x98),(pthread_attr_t *)0x0,logcat,this);
    pthread_setname_np(*(pthread_t *)(this + 0x98),"logcat");
  }
  this[0x38] = (LogService)0x1;
  __android_log_print(3,&DAT_0001bc28,"LogService start success\n");
  return 0;
}
