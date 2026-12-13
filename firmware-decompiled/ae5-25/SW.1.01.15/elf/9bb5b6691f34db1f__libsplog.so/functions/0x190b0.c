// 功能：LogService：删除 LogSection。
// 名称：deleteLogSection
// 地址：0x190b0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::deleteLogSection() */

undefined4 __thiscall splog::LogService::deleteLogSection(LogService *this)

{
  clock_t cVar1;
  int iVar2;
  clock_t cVar3;
  int iVar4;
  uint uVar5;
  uint param4;
  LogService *pLVar6;
  uint in_fpscr;
  double dVar7;
  char local_128 [260];

  cVar1 = clock();
  uVar5 = 0;
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0xfc);
  do {
    if (*(uint *)(this + 0x450) <= uVar5) {
LAB_000193ee:
      cVar3 = clock();
      dVar7 = (double)VectorSignedToFloat(cVar3 - cVar1,(byte)(in_fpscr >> 0x16) & 3);
      __android_log_print(3,&DAT_0001bc28," deleteLogSection startup time is %f ms\n",cVar1,
                          (dVar7 / 1000000.0) * 1000.0);
      return 0;
    }
    param4 = *(uint *)(this + 0xb4);
    if (param4 < *(uint *)(this + 0xb8)) {
      memset(local_128,0,0x100);
      pLVar6 = this + 0x1c8;
      snprintf(local_128,0x100,"%s_%d/log_%d.txt.gz",(char *)pLVar6,param4,*(int *)(this + 0xc0));
      iVar2 = access(local_128,0);
      if (iVar2 != 0) {
        __android_log_print(6,&DAT_0001bc28,"[%s] The file does not exist.\n",local_128);
        return 0xffffffff;
      }
      iVar2 = getFileSize(this,local_128);
      uVar5 = uVar5 + iVar2;
      shellexecute((char *)this,"rm -f %s",local_128);
      iVar4 = *(int *)(this + 0xc0);
      *(int *)(this + 0xbc) = *(int *)(this + 0xbc) - iVar2;
      memset(local_128,0,0x100);
      snprintf(local_128,0x100,"%s_%d/log_%d.txt.gz",(char *)pLVar6,*(int *)(this + 0xb4),iVar4 + 1)
      ;
      iVar2 = access(local_128,0);
      if (iVar2 == 0) {
        *(int *)(this + 0xc0) = iVar4 + 1;
      }
      else {
        memset(local_128,0,0x100);
        snprintf(local_128,0x100,"%s_%d",(char *)pLVar6,*(int *)(this + 0xb4));
        iVar2 = checkDirEmpty((char *)this);
        if (iVar2 == 0) {
          __android_log_print(6,&DAT_0001bc28,"[%s] Not empty!\n",local_128);
          shellexecute((char *)this,"rm -rf %s",local_128);
          return 0xfffffffe;
        }
        shellexecute((char *)this,"rm -rf %s",local_128);
        *(int *)(this + 0xb4) = *(int *)(this + 0xb4) + 1;
LAB_000191ca:
        iVar2 = 1;
LAB_000191cc:
        *(int *)(this + 0xc0) = iVar2;
      }
    }
    else if (param4 == *(uint *)(this + 0xb8)) {
      pLVar6 = this + 0x1c8;
      memset(local_128,0,0x100);
      snprintf(local_128,0x100,"%s_%d",(char *)pLVar6,param4);
      iVar2 = access(local_128,0);
      if (iVar2 != 0) {
        if (*(int *)(this + 0xbc) != 0) {
          __android_log_print(6,&DAT_0001bc28,"Fatal error statistics failed!\n");
          return 0xfffffffb;
        }
        memset(local_128,0,0x100);
        snprintf(local_128,0x100,"%s/log_%d.txt.gz",(char *)(this + 0x248),*(int *)(this + 0xc0));
        iVar2 = access(local_128,0);
        if (iVar2 != 0) {
          __android_log_print(6,&DAT_0001bc28,"[%s] log size less than 0!\n",local_128);
          return 0xfffffffa;
        }
        iVar2 = getFileSize(this,local_128);
        uVar5 = uVar5 + iVar2;
        shellexecute((char *)this,"rm -f %s",local_128);
        *(int *)(this + 0xa8) = *(int *)(this + 0xa8) - iVar2;
        if (*(int *)(this + 0xc0) != *(int *)(this + 0xac) + -1) {
          iVar2 = *(int *)(this + 0xc0) + 1;
          goto LAB_000191cc;
        }
        goto LAB_000193ee;
      }
      memset(local_128,0,0x100);
      snprintf(local_128,0x100,"%s_%d/log_%d.txt.gz",(char *)pLVar6,*(int *)(this + 0xb4),
               *(int *)(this + 0xc0));
      iVar2 = access(local_128,0);
      if (iVar2 != 0) {
        __android_log_print(6,&DAT_0001bc28,"[%s] log file does not exist!\n",local_128);
        return 0xfffffffd;
      }
      iVar2 = getFileSize(this,local_128);
      uVar5 = uVar5 + iVar2;
      shellexecute((char *)this,"rm -f %s",local_128);
      iVar4 = *(int *)(this + 0xc0);
      *(int *)(this + 0xbc) = *(int *)(this + 0xbc) - iVar2;
      memset(local_128,0,0x100);
      snprintf(local_128,0x100,"%s_%d/log_%d.txt.gz",(char *)pLVar6,*(int *)(this + 0xb4),iVar4 + 1)
      ;
      iVar2 = access(local_128,0);
      if (iVar2 != 0) {
        memset(local_128,0,0x100);
        snprintf(local_128,0x100,"%s_%d",(char *)pLVar6,*(int *)(this + 0xb4));
        iVar2 = checkDirEmpty((char *)this);
        if (iVar2 == 0) {
          __android_log_print(6,&DAT_0001bc28,"[%s] Not empty!\n",local_128);
          shellexecute((char *)this,"rm -rf %s",local_128);
          return 0xfffffffc;
        }
        shellexecute((char *)this,"rm -rf %s",local_128);
        goto LAB_000191ca;
      }
      *(int *)(this + 0xc0) = iVar4 + 1;
    }
    logStorageDataSave(this);
    __android_log_print(3,&DAT_0001bc28,
                        "Delete [%zu] logs,At least delete[%zu] ,totalLogSize[%zu] ,CurrentTotalSize[%zu]\n"
                        ,uVar5,*(undefined4 *)(this + 0x450),*(undefined4 *)(this + 0xbc),
                        *(undefined4 *)(this + 0xa8));
  } while( true );
}
