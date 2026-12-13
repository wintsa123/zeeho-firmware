// 功能：LogService：保存 LogSection。
// 名称：saveLogSection
// 地址：0x19974
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::saveLogSection(unsigned int) */

undefined4 __thiscall splog::LogService::saveLogSection(LogService *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  LogService *param3;
  bool bVar7;
  char local_128 [260];

  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  if (*(int *)(this + 0x454) < 0) {
    memset(local_128,0,0x100);
    snprintf(local_128,0x100,"%s/log_%d.txt",(char *)(this + 0x248),*(int *)(this + 0xac));
    iVar1 = open64(local_128,0x41,0x1ff);
    *(int *)(this + 0x454) = iVar1;
    if (iVar1 < 0) {
      __android_log_print(6,&DAT_0001bc28,"fail to save log,because fd is abnormal\n");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
LAB_000199ee:
      pcVar5 = "%s\n";
      goto LAB_00019a7a;
    }
  }
  if (*(int *)(this + 0xa4) + param_1 <= *(uint *)(this + 0x44c)) {
    logBufRead2File(this,*(int *)(this + 0x454),param_1);
    *(uint *)(this + 0xa4) = *(int *)(this + 0xa4) + param_1;
    return 0;
  }
  iVar1 = logBufRead2File(this,*(int *)(this + 0x454),
                          *(uint *)(this + 0x44c) - *(int *)(this + 0xa4));
  param3 = this + 0x248;
  close(*(int *)(this + 0x454));
  *(undefined4 *)(this + 0x454) = 0xffffffff;
  memset(local_128,0,0x100);
  snprintf(local_128,0x100,"%s/log_%d.txt",(char *)param3,*(int *)(this + 0xac));
  iVar4 = shellexecute((char *)this,"gzip %s",local_128);
  if (-1 < iVar4) {
    memset(local_128,0,0x100);
    snprintf(local_128,0x100,"%s/log_%d.txt.gz",(char *)param3,*(int *)(this + 0xac));
    iVar6 = *(int *)(this + 0xa8);
    iVar4 = getFileSize(this,local_128);
    *(int *)(this + 0xa8) = iVar6 + iVar4;
    iVar4 = *(int *)(this + 0xb4);
    if (iVar4 == *(int *)(this + 0xb8)) {
      memset(local_128,0,0x100);
      snprintf(local_128,0x100,"%s_%d",(char *)(this + 0x1c8),iVar4);
      iVar4 = access(local_128,0);
      if (iVar4 != 0) {
        memset(local_128,0,0x100);
        snprintf(local_128,0x100,"%s/log_%d.txt.gz",(char *)param3,*(int *)(this + 0xc0));
        iVar4 = access(local_128,0);
        if (iVar4 != 0) {
          *(undefined4 *)(this + 0xc0) = *(undefined4 *)(this + 0xac);
          logStorageDataSave(this);
        }
      }
    }
    iVar4 = 10;
    *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
    do {
      if ((uint)(*(int *)(this + 0xa8) + *(int *)(this + 0xbc) + *(int *)(this + 0x44c)) <=
          (uint)(*(int *)(this + 0xc4) * 0x100000)) {
        if (iVar4 != 0) {
          memset(local_128,0,0x100);
          snprintf(local_128,0x100,"%s/log_%d.txt",(char *)param3,*(int *)(this + 0xac));
          iVar4 = open64(local_128,0x41,0x1ff);
          *(int *)(this + 0x454) = iVar4;
          if (-1 < iVar4) {
            *(undefined4 *)(this + 0xa4) = 0;
            logBufRead2File(this,iVar4,param_1 - iVar1);
            *(uint *)(this + 0xa4) = (param_1 - iVar1) + *(int *)(this + 0xa4);
            return 0;
          }
          __android_log_print(6,&DAT_0001bc28,"fail to open log file !\n");
          piVar2 = __errno_location();
          pcVar3 = strerror(*piVar2);
          goto LAB_000199ee;
        }
        break;
      }
      iVar6 = deleteLogSection(this);
      if (iVar6 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to delete log section !\n");
        iVar6 = repairLogDatFile(this);
        if (iVar6 != 0) {
          pcVar3 =
          "[saveLogSection] Fatal error log storage file information is completely damaged\n";
          goto LAB_00019b76;
        }
      }
      bVar7 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar7);
    pcVar3 = "[saveLogSection] Fatal error attempt to fix the failure\n";
LAB_00019b76:
    __android_log_print(6,&DAT_0001bc28,pcVar3);
    return 0xffffffff;
  }
  pcVar3 = *(char **)(this + 0xac);
  pcVar5 = "fail to Compress log files %d log!\n";
LAB_00019a7a:
  __android_log_print(6,&DAT_0001bc28,pcVar5,pcVar3);
  return 0xffffffff;
}
