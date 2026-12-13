// 功能：LogService：初始化 Log_Storage。
// 名称：init_Log_Storage
// 地址：0x194c0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::init_Log_Storage() */

undefined4 __thiscall splog::LogService::init_Log_Storage(LogService *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  DIR *__dirp;
  dirent64 *pdVar4;
  int iVar5;
  int iVar6;
  LogService *__name;
  uint param4;
  bool bVar7;
  undefined1 auStack_290 [48];
  int local_260;
  char local_228 [256];
  char local_128 [260];

  local_228[0] = '\0';
  local_228[1] = '\0';
  local_228[2] = '\0';
  local_228[3] = '\0';
  memset(local_228 + 4,0,0xfc);
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  iVar1 = access((char *)(this + 0x148),0);
  if ((iVar1 != 0) && (iVar1 = mkdir((char *)(this + 0x148),0x1ff), iVar1 != 0)) {
    __android_log_print(6,&DAT_0001bc28,"fail to create log_service storage! \n");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
    return 0xffffffff;
  }
  __name = this + 0x248;
  iVar1 = access((char *)__name,0);
  if (iVar1 == 0) {
    iVar1 = checkDirEmpty((char *)this);
    if (iVar1 == 0) {
      __dirp = opendir((char *)__name);
      if (__dirp == (DIR *)0x0) {
        __android_log_print(6,&DAT_0001bc28,"fail to open [%s] dir error!\n",__name);
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
        return 0xfffffffe;
      }
      bVar7 = false;
      iVar1 = 0;
      while (pdVar4 = readdir64(__dirp), pdVar4 != (dirent64 *)0x0) {
        pcVar3 = pdVar4->d_name;
        iVar5 = strcmp(pcVar3,".");
        if ((iVar5 != 0) && (iVar5 = strcmp(pcVar3,".."), iVar5 != 0)) {
          memset(local_228,0,0x100);
          snprintf(local_228,0x100,"%s/%s",(char *)__name,pcVar3);
          pcVar3 = strrchr(pcVar3,0x2e);
          if ((pcVar3 == (char *)0x0) || (iVar5 = strcmp(pcVar3,".txt"), iVar5 != 0)) {
            pcVar3 = local_228;
          }
          else {
            memset(local_128,0,0x100);
            snprintf(local_128,0x100,"%s.gz",local_228);
            iVar5 = access(local_128,0);
            if (iVar5 == 0) {
              __android_log_print(3,&DAT_0001bc28,"[%s] exists and needs to be deleted\n",local_128)
              ;
              iVar5 = remove(local_128);
              if (iVar5 == -1) {
                piVar2 = __errno_location();
                pcVar3 = strerror(*piVar2);
                __android_log_print(6,&DAT_0001bc28,"init_Log_Storage [%s] remove error: %s\n",
                                    local_128,pcVar3);
                return 0xfffffffd;
              }
              bVar7 = true;
            }
            iVar5 = shellexecute((char *)this,"gzip %s",local_228);
            if (iVar5 < 0) {
              __android_log_print(6,&DAT_0001bc28,"init_Log_Storage fail to Compress [%s] log!\n",
                                  local_228);
              closedir(__dirp);
              return 0xfffffffc;
            }
            pcVar3 = local_128;
          }
          iVar5 = FUN_0001bbd4(pcVar3,auStack_290);
          if (iVar5 == 0) {
            iVar1 = iVar1 + local_260;
          }
        }
      }
      closedir(__dirp);
      if ((bVar7) && (iVar1 = getFolderSize(this,(char *)__name), iVar1 == -1)) {
        __android_log_print(6,&DAT_0001bc28,"init_Log_Storage getFolderSize fail!\n");
        return 0xfffffffb;
      }
      iVar5 = 10;
      param4 = *(uint *)(this + 0xb8);
      do {
        memset(local_228,0,0x100);
        param4 = param4 + 1;
        snprintf(local_228,0xff,"%s_%u",(char *)(this + 0x1c8),param4);
        iVar6 = access(local_228,0);
        if (iVar6 != 0) {
          __android_log_print(3,&DAT_0001bc28,"backup dest folder(%s) not exists, backup here\n",
                              local_228);
          break;
        }
        __android_log_print(6,&DAT_0001bc28,"backup dest folder(%s) exists, try a new folder !\n",
                            local_228);
        iVar6 = repairLogDatFile(this);
        if (iVar6 != 0) {
          __android_log_print(6,&DAT_0001bc28,
                              "Fatal error log storage file information is completely damaged\n");
          return 0xfffffffa;
        }
        param4 = *(uint *)(this + 0xb8);
        __android_log_print(3,&DAT_0001bc28,"Try to fix the log data ,try (%d) times \n",iVar5);
        bVar7 = iVar5 != 0;
        iVar5 = iVar5 + -1;
      } while (bVar7);
      iVar5 = shellexecute((char *)this,"mv -f %s/ %s/",__name,local_228);
      if (iVar5 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to back up last log !\n");
        return 0xfffffff9;
      }
      *(uint *)(this + 0xb8) = param4;
      memset(local_228,0,0x100);
      snprintf(local_228,0xff,"%s_%u",(char *)(this + 0x1c8),*(uint *)(this + 0xb4));
      iVar5 = access(local_228,0);
      if (iVar5 != 0) {
        *(undefined4 *)(this + 0xb4) = *(undefined4 *)(this + 0xb8);
      }
      iVar5 = mkdir((char *)__name,0x1ff);
      if (iVar5 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to create current log storage !\n");
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
        return 0xfffffff8;
      }
      goto LAB_00019848;
    }
  }
  else {
    iVar1 = mkdir((char *)__name,0x1ff);
    if (iVar1 != 0) {
      __android_log_print(6,&DAT_0001bc28,"fail to create current log storage !\n");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
      return 0xfffffff7;
    }
  }
  iVar1 = 0;
LAB_00019848:
  iVar5 = 10;
  do {
    if ((uint)(*(int *)(this + 0x44c) + *(int *)(this + 0xbc) + iVar1) <=
        (uint)(*(int *)(this + 0xc4) * 0x100000)) {
      if (iVar5 != 0) {
        *(int *)(this + 0xbc) = *(int *)(this + 0xbc) + iVar1;
        __android_log_print(3,&DAT_0001bc28,"total size is [%d] \n");
        return 0;
      }
      break;
    }
    iVar6 = deleteLogSection(this);
    if (iVar6 != 0) {
      __android_log_print(6,&DAT_0001bc28,"fail to delete log section ret=[%d] !\n",iVar6);
      iVar6 = repairLogDatFile(this);
      if (iVar6 != 0) {
        __android_log_print(6,&DAT_0001bc28,
                            "Fatal error log storage file information is completely damaged\n");
        return 0xfffffff6;
      }
    }
    bVar7 = iVar5 != 0;
    iVar5 = iVar5 + -1;
  } while (bVar7);
  __android_log_print(6,&DAT_0001bc28,"Fatal error attempt to fix the failure\n");
  return 0xfffffff5;
}
