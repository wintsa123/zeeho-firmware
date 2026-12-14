// 功能：实现 logStorageDataSave：设置、写入或发送数据；调用 splog::LogService::logStorageDataSave、memset、access、remove、__errno_location，使用字符串 "[%s]remove error: %s "，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：logStorageDataSave
// 地址：0x17a60
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::logStorageDataSave() */

undefined4 __thiscall splog::LogService::logStorageDataSave(LogService *this)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  size_t __n;
  undefined4 uVar4;
  LogService *__name;
  char local_118 [260];

  __name = this + 0x3c8;
  local_118[0] = '\0';
  local_118[1] = '\0';
  local_118[2] = '\0';
  local_118[3] = '\0';
  memset(local_118 + 4,0,0xfc);
  iVar1 = access((char *)__name,0);
  if ((iVar1 == 0) && (iVar1 = remove((char *)__name), iVar1 == -1)) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,&DAT_0001bc28,"[%s]remove error: %s\n",__name,pcVar3);
  }
  iVar1 = open64((char *)__name,0x41,0x16d);
  if (iVar1 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    __n = snprintf(local_118,0x100,
                   "TOTAL_LOG_SIZE=%zu\nHEAD_FOLDER_NUM=%u\nTAIL_FOLDER_NUM=%u\nOLDEST_FILE_NUM=%u\n"
                   ,*(size_t *)(this + 0xbc),*(uint *)(this + 0xb8),*(uint *)(this + 0xb4),
                   *(uint *)(this + 0xc0));
    write(iVar1,local_118,__n);
    fsync(iVar1);
    close(iVar1);
    uVar4 = 0;
  }
  return uVar4;
}
