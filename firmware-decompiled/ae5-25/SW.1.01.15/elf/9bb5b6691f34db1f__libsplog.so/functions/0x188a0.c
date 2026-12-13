// 功能：LogService：初始化 LogStorage。
// 名称：initLogStorage
// 地址：0x188a0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::initLogStorage() */

undefined4 __thiscall splog::LogService::initLogStorage(LogService *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  LogService *__name;
  int iVar4;
  uint param4;
  uint uVar5;
  char local_128 [260];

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
      iVar1 = shellexecute((char *)this,"gzip %s",this + 0x2c8);
      if (iVar1 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to gzip last log.txt !\n");
      }
      iVar4 = *(int *)(this + 0xbc);
      iVar1 = getFolderSize(this,(char *)__name);
      *(int *)(this + 0xbc) = iVar4 + iVar1;
      param4 = *(uint *)(this + 0xb8);
      uVar5 = param4 + 10000;
      do {
        param4 = param4 + 1;
        snprintf(local_128,0xff,"%s_%u",(char *)(this + 0x1c8),param4);
        iVar1 = access(local_128,0);
        if (iVar1 != 0) {
          __android_log_print(3,&DAT_0001bc28,"backup dest folder(%s) not exists, backup here\n",
                              local_128);
          uVar5 = param4;
          break;
        }
        __android_log_print(6,&DAT_0001bc28,"backup dest folder(%s) exists, try a new folder !\n",
                            local_128);
      } while (param4 != uVar5);
      iVar1 = shellexecute((char *)this,"mv -f %s/ %s/",__name,local_128);
      if (iVar1 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to back up last log !\n");
        return 0xfffffffe;
      }
      *(uint *)(this + 0xb8) = uVar5;
      memset(local_128,0,0x100);
      snprintf(local_128,0xff,"%s_%u",(char *)(this + 0x1c8),*(uint *)(this + 0xb4));
      iVar1 = access(local_128,0);
      if (iVar1 != 0) {
        *(undefined4 *)(this + 0xb4) = *(undefined4 *)(this + 0xb8);
      }
      iVar1 = mkdir((char *)__name,0x1ff);
      if (iVar1 != 0) {
        __android_log_print(6,&DAT_0001bc28,"fail to create current log storage !\n");
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
        return 0xfffffffd;
      }
    }
  }
  else {
    iVar1 = mkdir((char *)__name,0x1ff);
    if (iVar1 != 0) {
      __android_log_print(6,&DAT_0001bc28,"fail to create current log storage !\n");
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar3);
      return 0xfffffffc;
    }
  }
  uVar5 = *(uint *)(this + 0xb4);
  while( true ) {
    if ((uint)(*(int *)(this + 0x448) + *(int *)(this + 0xbc)) <=
        (uint)(*(int *)(this + 0xc4) * 0x100000)) {
      return 0;
    }
    memset(local_128,0,0x100);
    snprintf(local_128,0x100,"%s_%u",(char *)(this + 0x1c8),uVar5);
    iVar1 = getFolderSize(this,local_128);
    iVar4 = shellexecute((char *)this,"rm -rf %s",local_128);
    if (iVar4 != 0) break;
    uVar5 = uVar5 + 1;
    *(int *)(this + 0xbc) = *(int *)(this + 0xbc) - iVar1;
    if (*(uint *)(this + 0xb8) < uVar5) {
      return 0;
    }
    *(uint *)(this + 0xb4) = uVar5;
  }
  __android_log_print(6,&DAT_0001bc28,"fail to rm last log !\n");
  return 0xfffffffb;
}
