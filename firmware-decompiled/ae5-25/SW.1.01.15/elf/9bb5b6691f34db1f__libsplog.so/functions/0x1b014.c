// 功能：实现 logCMD：输出日志或调试信息；调用 splog::LogService::logCMD、__android_log_print、strcmp、klogctl、clearKernelLog，使用字符串 "%s failed: service is not start "，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：logCMD
// 地址：0x1b014
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logCMD(int, char const*) */

undefined4 __thiscall splog::LogService::logCMD(LogService *this,int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  size_t __n;
  char *pcVar4;
  DIR *__dirp;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;

  if (this[0x38] == (LogService)0x0) {
    __android_log_print(6,&DAT_0001bc28,"%s failed: service is not start\n","logCMD");
    return 0xffffffff;
  }
  uVar5 = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_68 = 0;
  local_58 = 0;
  local_50 = 0;
  uStack_64 = uVar8;
  uStack_60 = uVar9;
  uStack_5c = uVar10;
  uStack_54 = uVar8;
  uStack_4c = uVar8;
  if (param_1 == 0) {
    iVar1 = strcmp(param_2,"n");
    if (iVar1 == 0) {
      if (this[0x69] != (LogService)0x0) {
        uVar5 = *(undefined4 *)(this + 0x58);
        this[0x69] = (LogService)0x0;
        *(undefined4 *)(this + 0x58) = 1;
        *(undefined4 *)(this + 0x5c) = uVar5;
        klogctl(8,(char *)0x0,1);
      }
      this[0x6c] = (LogService)0x0;
    }
    else {
      iVar1 = strcmp(param_2,"y");
      if (iVar1 != 0) goto LAB_0001b382;
      this[0x69] = (LogService)0x1;
      *(int *)(this + 0x58) = *(int *)(this + 0x5c);
      klogctl(8,(char *)0x0,*(int *)(this + 0x5c));
      this[0x6c] = (LogService)0x1;
    }
  }
  else if (param_1 == 1) {
    iVar1 = strcmp(param_2,"n");
    if (iVar1 == 0) {
      this[0x6a] = (LogService)0x0;
      this[0x6d] = (LogService)0x0;
    }
    else {
      iVar1 = strcmp(param_2,"y");
      if (iVar1 != 0) goto LAB_0001b382;
      this[0x6a] = (LogService)0x1;
      this[0x6d] = (LogService)0x1;
    }
  }
  else if (param_1 == 3) {
    iVar1 = strcmp(param_2,"n");
    if (iVar1 == 0) {
      this[0x68] = (LogService)0x0;
      this[0x6a] = (LogService)0x0;
      if (this[0x69] != (LogService)0x0) {
        uVar5 = *(undefined4 *)(this + 0x58);
        this[0x69] = (LogService)0x0;
        *(undefined4 *)(this + 0x58) = 1;
        *(undefined4 *)(this + 0x5c) = uVar5;
        klogctl(8,(char *)0x0,1);
      }
    }
    else {
      iVar1 = strcmp(param_2,"y");
      if (iVar1 != 0) goto LAB_0001b382;
      if (this[0x68] == (LogService)0x0) {
        clearKernelLog();
        this[0x68] = (LogService)0x1;
        sem_post((sem_t *)(this + 0x70));
      }
      this[0x69] = (LogService)0x1;
      *(int *)(this + 0x58) = *(int *)(this + 0x5c);
      klogctl(8,(char *)0x0,*(int *)(this + 0x5c));
      this[0x6a] = (LogService)0x1;
    }
  }
  else if (param_1 == 4) {
    iVar1 = atoi(param_2);
    if (6 < iVar1 - 1U) {
LAB_0001b382:
      showHelp();
      goto LAB_0001b388;
    }
    klogctl(8,(char *)0x0,iVar1);
    *(int *)(this + 0x58) = iVar1;
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(param_2,"n");
    if (iVar1 == 0) {
      this[0x6b] = (LogService)0x0;
      *(undefined2 *)(this + 0x6c) = 0;
    }
    else {
      iVar1 = strcmp(param_2,"y");
      if (iVar1 != 0) goto LAB_0001b382;
      if (this[0x6b] == (LogService)0x0) {
        clearAndroidLog();
        this[0x6b] = (LogService)0x1;
        sem_post((sem_t *)(this + 0x80));
      }
      *(undefined2 *)(this + 0x6c) = 0x101;
    }
  }
  else if (param_1 == 6) {
    uVar6 = (uint)(byte)(*param_2 + 0x9c);
    if ((0x13 < uVar6) || (-1 < (int)((0xc8027U >> uVar6) << 0x1f))) goto LAB_0001b382;
    this[0x60] = (LogService)*param_2;
    strcpy((char *)&local_68,"*:");
    uVar7 = *(undefined4 *)(this + 0x40);
    pcVar2 = strcat((char *)&local_68,(char *)(this + 0x60));
    android_log_addFilterRule(uVar7,pcVar2);
    local_68 = uVar5;
    uStack_64 = uVar8;
    uStack_60 = uVar9;
    uStack_5c = uVar10;
    local_58 = uVar5;
    uStack_54 = uVar8;
    local_50 = uVar5;
    uStack_4c = uVar8;
  }
  else if (param_1 == 7) {
    iVar1 = strcmp(param_2,"ALL_MODULE");
    if (iVar1 == 0) {
      if (*(int *)(this + 0x54) != 0) {
        *(undefined4 *)(this + 0x54) = 0;
        androidLogClearAllFilterRule(this,*(AndroidLogFormat_t **)(this + 0x40));
        strcpy((char *)&local_68,"*:");
        uVar7 = *(undefined4 *)(this + 0x40);
        pcVar2 = strcat((char *)&local_68,(char *)(this + 0x60));
        android_log_addFilterRule(uVar7,pcVar2);
        local_58 = 0;
        local_50 = 0;
        local_68 = uVar5;
        uStack_64 = uVar8;
        uStack_60 = uVar9;
        uStack_5c = uVar10;
        uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      }
    }
    else {
      iVar1 = strcmp(param_2,"NONE_MODULE");
      if (iVar1 != 0) goto LAB_0001b382;
      if (*(int *)(this + 0x54) != 1) {
        *(undefined4 *)(this + 0x54) = 1;
        androidLogClearAllFilterRule(this,*(AndroidLogFormat_t **)(this + 0x40));
        android_log_addFilterRule(*(undefined4 *)(this + 0x40),&DAT_0001d4c2);
      }
    }
  }
  else if (param_1 == 8) {
    if (*(int *)(this + 0x54) != 2) {
      *(undefined4 *)(this + 0x54) = 2;
      androidLogClearAllFilterRule(this,*(AndroidLogFormat_t **)(this + 0x40));
    }
    sVar3 = strlen(param_2);
    uVar6 = 0;
    do {
      __n = strcspn(param_2,"+");
      pcVar2 = strndup(param_2,__n);
      if (pcVar2 == (char *)0x0) break;
      pcVar4 = strchr(pcVar2,0x3a);
      if (pcVar4 == (char *)0x0) {
        memcpy(&local_68,pcVar2,__n);
        strcat((char *)&local_68,":");
        uVar7 = *(undefined4 *)(this + 0x40);
        pcVar4 = strcat((char *)&local_68,(char *)(this + 0x60));
        android_log_addFilterRule(uVar7,pcVar4);
        uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_58 = 0;
        local_50 = 0;
        local_68 = uVar5;
        uStack_64 = uVar8;
        uStack_60 = uVar9;
        uStack_5c = uVar10;
        uStack_4c = uStack_54;
      }
      else {
        android_log_addFilterRule(*(undefined4 *)(this + 0x40),pcVar2);
      }
      free(pcVar2);
      uVar6 = uVar6 + __n + 1;
      param_2 = param_2 + __n + 1;
    } while (uVar6 < sVar3);
  }
  else if (param_1 == 9) {
    if (*(int *)(this + 0x54) == 2) {
      androidLogDelFilterRule(this,*(AndroidLogFormat_t **)(this + 0x40),param_2);
    }
  }
  else if (param_1 == 10) {
    iVar1 = setLogFormat(this,param_2);
    if (iVar1 != 0) goto LAB_0001b382;
  }
  else if (param_1 == 0xb) {
    iVar1 = strcmp(param_2,"n");
    if (iVar1 == 0) {
      this[0x15] = (LogService)0x0;
    }
    else {
      iVar1 = strcmp(param_2,"y");
      if (iVar1 != 0) goto LAB_0001b382;
      this[0x15] = (LogService)0x1;
    }
  }
  else {
    if (param_1 == 0xe) {
      (**(code **)(*(int *)this + 0x10))();
      return 0;
    }
    if (param_1 != 0xf) {
      if (param_1 != 0x10) {
        if (param_1 != 0x12) {
          showHelp();
          return 0;
        }
        iVar1 = access(param_2,0);
        if (iVar1 != 0) {
          __android_log_print(6,&DAT_0001bc28,"%s dir does not exist,Please check!\n",param_2);
          return 0;
        }
        iVar1 = shellexecute((char *)this,"cp -rf %s/ %s/;sync",this + 0x148);
        if (iVar1 == 0) {
          __android_log_print(3,&DAT_0001bc28,"log copy success\n");
          return 0;
        }
        __android_log_print(6,&DAT_0001bc28,"fail to copy log files\n");
        return 0;
      }
      goto LAB_0001b388;
    }
    __dirp = opendir(param_2);
    if (__dirp == (DIR *)0x0) {
      __android_log_print(6,&DAT_0001bc28,"STORAGE_PATH(%s) can not open\n",param_2);
      goto LAB_0001b388;
    }
    if (this[0x15] != (LogService)0x0) {
      __android_log_print(6,&DAT_0001bc28,"error: Please turn off the storage function\n");
    }
    pcVar2 = *(char **)(this + 0xa0);
    iVar1 = strcmp(pcVar2,param_2);
    if (iVar1 != 0) {
      __android_log_print(3,&DAT_0001bc28,"STORAGE_PATH changed (%s ==> %s)\n",pcVar2,param_2);
      free(*(void **)(this + 0xa0));
      pcVar2 = strdup(param_2);
      *(char **)(this + 0xa0) = pcVar2;
      logGetSavePath();
      *(undefined4 *)(this + 0xb4) = 0;
      *(undefined4 *)(this + 0xb8) = 0;
      *(undefined4 *)(this + 0xbc) = 0;
      *(undefined4 *)(this + 0xc0) = 1;
      iVar1 = initLogStorage(this);
      if (iVar1 != 0) {
        __android_log_print(6,&DAT_0001bc28,"error: failed to init log storage, ret=%d\n",iVar1);
      }
    }
    closedir(__dirp);
  }
  logConfigSave(this);
LAB_0001b388:
  showLogCfg(this);
  return 0;
}
