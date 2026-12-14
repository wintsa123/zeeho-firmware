// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、av_dict_get、strcmp、strcspn、av_strlcpy，使用字符串 "%sMetadata: "，并访问全局量 DAT_000b1968，根据条件分支处理。
// 名称：FUN_00036258
// 地址：0x36258
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00036258(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  char cVar4;
  char *__s;
  char *pcVar5;
  undefined4 *puVar6;
  char *__s2;
  undefined1 auStack_128 [260];

  av_log(0,0x20,"%sMetadata:\n",param_2);
  puVar6 = (undefined4 *)0x0;
  while (puVar6 = (undefined4 *)av_dict_get(param_1,&DAT_000b1968,puVar6,2),
        puVar6 != (undefined4 *)0x0) {
    __s2 = (char *)*puVar6;
    iVar1 = strcmp("language",__s2);
    if (iVar1 != 0) {
      __s = (char *)puVar6[1];
      av_log(0,0x20,"%s  %-16s: ",param_2,__s2);
      if (*__s != '\0') {
        do {
          sVar2 = strcspn(__s,"\b\n\v\f\r");
          uVar3 = sVar2 + 1;
          pcVar5 = __s + sVar2;
          if (0xff < uVar3) {
            uVar3 = 0x100;
          }
          av_strlcpy(auStack_128,__s,uVar3);
          av_log(0,0x20,&DAT_000b54f0,auStack_128,__s2);
          cVar4 = *pcVar5;
          if (cVar4 == '\r') {
            av_log(0,0x20," ");
            cVar4 = *pcVar5;
          }
          if (cVar4 == '\n') {
            __s2 = "";
            av_log(0,0x20,"\n%s  %-16s: ",param_2,&DAT_000b1968);
            cVar4 = *pcVar5;
          }
          if (cVar4 != '\0') {
            pcVar5 = pcVar5 + 1;
          }
          __s = pcVar5;
        } while (*pcVar5 != '\0');
      }
      av_log(0,0x20,&DAT_000b5100,0,__s2);
    }
  }
  return;
}
