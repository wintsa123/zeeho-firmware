// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fopen、__errno_location、strerror、FUN_0003a7c0、file，使用字符串 "/media/flash/nvm/audio_data_dump.cfg"，并访问全局量 DAT_0005859c，根据条件分支处理。
// 名称：FUN_000393c4
// 地址：0x393c4
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000393c4(void)

{
  FILE *__s;
  size_t sVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  char local_120 [256];

  __s = fopen("/media/flash/nvm/audio_data_dump.cfg","w");
  puVar4 = DAT_0005859c;
  if (__s == (FILE *)0x0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp",
                 "_updateDumpConfigFile",0x10b,"Failed to open file(w):%s,error:%s(%d)\n",
                 "/media/flash/nvm/audio_data_dump.cfg",pcVar3,*piVar2);
  }
  else {
    local_120[0] = '\0';
    local_120[1] = '\0';
    local_120[2] = '\0';
    local_120[3] = '\0';
    memset(local_120 + 4,0,0xfc);
    if ((undefined4 **)puVar4 != &DAT_0005859c) {
      do {
        pbVar5 = (byte *)puVar4[2];
        snprintf(local_120,0x100,"TagType=%d\n",(uint)*pbVar5);
        sVar1 = strlen(local_120);
        fwrite(local_120,1,sVar1,__s);
        snprintf(local_120,0x100,"StreamName=%s\n",(char *)(pbVar5 + 1));
        sVar1 = strlen(local_120);
        fwrite(local_120,1,sVar1,__s);
        snprintf(local_120,0x100,"DumpPath=%s\n",(char *)(pbVar5 + 0x41));
        sVar1 = strlen(local_120);
        fwrite(local_120,1,sVar1,__s);
        puVar4 = (undefined4 *)*puVar4;
      } while ((undefined4 **)puVar4 != &DAT_0005859c);
    }
    fflush(__s);
    fclose(__s);
  }
  return;
}
