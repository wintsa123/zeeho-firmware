// 功能：LogService：保存 LogFile。
// 名称：saveLogFile
// 地址：0x18b70
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::saveLogFile(unsigned int) */

undefined4 __thiscall splog::LogService::saveLogFile(LogService *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  LogService *param3;
  char local_128 [260];

  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  if (*(int *)(this + 0x454) < 0) {
    iVar1 = open64((char *)(this + 0x2c8),0x41,0x1ff);
    *(int *)(this + 0x454) = iVar1;
    if (-1 < iVar1) goto LAB_00018bca;
    __android_log_print(6,&DAT_0001bc28,"fail to save log,because fd is abnormal\n");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
  }
  else {
LAB_00018bca:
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
    snprintf(local_128,0x100,"%s/log_%d.txt",(char *)param3,*(int *)(this + 0xac));
    iVar4 = rename((char *)(this + 0x2c8),local_128);
    if (iVar4 != 0) {
      pcVar3 = *(char **)(this + 0xac);
      pcVar6 = "fail to save slice num %d log!\n";
      goto LAB_00018c48;
    }
    iVar4 = shellexecute((char *)this,"gzip %s",local_128);
    if (iVar4 < 0) {
      pcVar3 = *(char **)(this + 0xac);
      pcVar6 = "fail to Compress log files %d log!\n";
      goto LAB_00018c48;
    }
    memset(local_128,0,0x100);
    snprintf(local_128,0x100,"%s/log_%d.txt.gz",(char *)param3,*(int *)(this + 0xac));
    iVar8 = *(int *)(this + 0xa8);
    iVar4 = getFileSize(this,local_128);
    *(int *)(this + 0xac) = *(int *)(this + 0xac) + 1;
    *(int *)(this + 0xa8) = iVar4 + iVar8;
    uVar5 = iVar4 + iVar8 + *(int *)(this + 0x44c);
    uVar7 = *(uint *)(this + 0x448);
    if (uVar7 < uVar5) {
      uVar9 = 0;
      do {
        memset(local_128,0,0x100);
        snprintf(local_128,0x100,"%s/log_%d.txt.gz",(char *)param3,*(int *)(this + 0xb0));
        iVar4 = getFileSize(this,local_128);
        uVar9 = uVar9 + iVar4;
        iVar4 = shellexecute((char *)this,"rm -f %s",local_128);
        pcVar3 = *(char **)(this + 0xb0);
        if (iVar4 != 0) {
          pcVar6 = "fail to delete the oldest num %d log!\n";
          goto LAB_00018c48;
        }
        *(char **)(this + 0xb0) = pcVar3 + 1;
        if (*(int *)(this + 0xac) < (int)(pcVar3 + 1)) {
          *(char **)(this + 0xb0) = pcVar3;
          break;
        }
      } while (uVar9 < uVar5 - uVar7);
      *(uint *)(this + 0xa8) = *(int *)(this + 0xa8) - uVar9;
    }
    iVar4 = open64((char *)(this + 0x2c8),0x41,0x1ff);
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
  }
  pcVar6 = "%s\n";
LAB_00018c48:
  __android_log_print(6,&DAT_0001bc28,pcVar6,pcVar3);
  return 0xffffffff;
}
