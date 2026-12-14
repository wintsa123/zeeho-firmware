// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、snprintf、FUN_000386cc、strlen、malloc，使用字符串 "%s"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00020c8c
// 地址：0x20c8c
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00020c8c(undefined4 param_1,char *param_2)

{
  size_t sVar1;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [24];
  char local_120 [128];
  char local_a0 [128];

  local_120[0] = '\0';
  local_120[1] = '\0';
  local_120[2] = '\0';
  local_120[3] = '\0';
  memset(local_120 + 4,0,0x7c);
  snprintf(local_120,0x7f,"%s",param_2);
  FUN_000386cc(auStack_150,"src/PropertyBaseEx.cpp","xmlSaveFile",0x62,5,local_120);
  sVar1 = strlen(param_2);
  pcVar2 = malloc(sVar1 + 0x14);
  if (pcVar2 == (char *)0x0) {
    piVar4 = __errno_location();
    pcVar2 = strerror(*piVar4);
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","xmlSaveFile",0x69,
                 "malloc failed:%s\n",pcVar2);
  }
  else {
    sprintf(pcVar2,"%s.temp",param_2);
    __stream = fopen(pcVar2,"w+");
    if (__stream == (FILE *)0x0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","xmlSaveFile",
                   0x74,"fopen(%s) failed:%s\n",pcVar2,pcVar5);
    }
    else {
      local_a0[0] = '\0';
      local_a0[1] = '\0';
      local_a0[2] = '\0';
      local_a0[3] = '\0';
      memset(local_a0 + 4,0,0x7c);
      snprintf(local_a0,0x7f,"%s",param_2);
      FUN_000386cc(auStack_138,"src/PropertyBaseEx.cpp","xmlSaveFile",0x7a,5,local_a0);
      iVar3 = mxmlSaveFile(param_1,__stream,0x20f01);
      if (iVar3 == -1) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","xmlSaveFile",
                     0x7d,"xml save file(%s) failed\n",pcVar2);
        iVar3 = fclose(__stream);
        if (iVar3 != 0) {
          piVar4 = __errno_location();
          pcVar5 = strerror(*piVar4);
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","xmlSaveFile"
                       ,0x80,"fclose(%s) failed:%s\n",pcVar2,pcVar5);
        }
        remove(pcVar2);
        free(pcVar2);
        FUN_000386ec(auStack_138);
        FUN_000386ec(auStack_150);
        return;
      }
      FUN_000386ec(auStack_138);
      iVar3 = fclose(__stream);
      if (iVar3 == 0) {
        rename(pcVar2,param_2);
      }
      else {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/PropertyBaseEx.cpp","xmlSaveFile",
                     0x8a,"fclose(%s) failed:%s\n",pcVar2,pcVar5);
      }
    }
    free(pcVar2);
  }
  FUN_000386ec(auStack_150);
  return;
}
