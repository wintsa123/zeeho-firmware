// 功能：实现 logStorageDataParse：解析输入并执行相应处理流程；调用 splog::LogService::logStorageDataParse、memset、FUN_0001bbd4、calloc、__android_log_print，使用字符串 "[logStorageDataParse] fail to calloc cfg buf!…"，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：logStorageDataParse
// 地址：0x17b0c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logStorageDataParse() */

undefined4 __thiscall splog::LogService::logStorageDataParse(LogService *this)

{
  byte *__src;
  int iVar1;
  char *pcVar2;
  int *piVar3;
  FILE *__stream;
  char *pcVar4;
  size_t __n;
  int iVar5;
  LogService *__filename;
  byte *local_118;
  size_t sStack_114;
  undefined1 auStack_110 [48];
  size_t local_e0;
  char local_a8 [132];

  __filename = this + 0x3c8;
  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  iVar1 = FUN_0001bbd4(__filename,auStack_110);
  if (iVar1 == 0) {
    pcVar2 = calloc(local_e0,1);
    if (pcVar2 == (char *)0x0) {
      __android_log_print(6,&DAT_0001bc28,"[logStorageDataParse] fail to calloc cfg buf!\n");
      piVar3 = __errno_location();
      pcVar2 = strerror(*piVar3);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar2);
    }
    else {
      __stream = fopen64((char *)__filename,"r");
      if (__stream != (FILE *)0x0) {
        iVar1 = 0;
        local_118 = (byte *)0x0;
        sStack_114 = 0;
        while (__n = getline((char **)&local_118,&sStack_114,__stream), __src = local_118,
              __n != 0xffffffff) {
          iVar5 = isalnum((uint)*local_118);
          if (iVar5 != 0) {
            memcpy(pcVar2 + iVar1,__src,__n);
            iVar1 = iVar1 + __n;
          }
        }
        free(local_118);
        fclose(__stream);
        memset(local_a8,0,0x80);
        iVar1 = getCfgStr(this,pcVar2,"TOTAL_LOG_SIZE=",local_a8,0x7f,(int *)0x0);
        if (iVar1 == 0) {
          iVar1 = atoi(local_a8);
          *(int *)(this + 0xbc) = iVar1;
          memset(local_a8,0,0x80);
          iVar1 = getCfgStr(this,pcVar2,"HEAD_FOLDER_NUM=",local_a8,0x7f,(int *)0x0);
          if (iVar1 == 0) {
            iVar1 = atoi(local_a8);
            *(int *)(this + 0xb8) = iVar1;
            memset(local_a8,0,0x80);
            iVar1 = getCfgStr(this,pcVar2,"TAIL_FOLDER_NUM=",local_a8,0x7f,(int *)0x0);
            if (iVar1 == 0) {
              iVar1 = atoi(local_a8);
              *(int *)(this + 0xb4) = iVar1;
              memset(local_a8,0,0x80);
              iVar1 = getCfgStr(this,pcVar2,"OLDEST_FILE_NUM=",local_a8,0x7f,(int *)0x0);
              if (iVar1 == 0) {
                iVar1 = atoi(local_a8);
                *(int *)(this + 0xc0) = iVar1;
                free(pcVar2);
                __android_log_print(3,&DAT_0001bc28,"logConfigParse %s success\n",__filename);
                return 1;
              }
              pcVar4 = "fail to parse %s,(OLDEST_FILE_NUM) not found\n";
            }
            else {
              pcVar4 = "fail to parse %s,(LAST_FOLDER_NUM) not found\n";
            }
          }
          else {
            pcVar4 = "fail to parse %s,(HEAD_FOLDER_NUM) not found\n";
          }
        }
        else {
          pcVar4 = "fail to parse %s,(TOTAL_LOG_SIZE) not found\n";
        }
        __android_log_print(6,&DAT_0001bc28,pcVar4,__filename);
        free(pcVar2);
        return 0xffffffff;
      }
      __android_log_print(6,&DAT_0001bc28,"[logStorageDataParse] fail to open storage data file !\n"
                         );
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar4);
      free(pcVar2);
    }
  }
  return 0xffffffff;
}
