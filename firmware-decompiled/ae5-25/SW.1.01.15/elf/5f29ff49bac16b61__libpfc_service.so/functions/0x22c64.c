// 功能：实现 sp_config_parse_offset：解析输入并执行相应处理流程；调用 memset、fopen64、__android_log_print、fgets、strstr，使用字符串 "/proc/cmdline"，根据条件分支处理，返回处理结果。
// 名称：sp_config_parse_offset
// 地址：0x22c64
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

long sp_config_parse_offset(void)

{
  FILE *__stream;
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  long lVar4;
  char acStack_2818 [10244];

  acStack_2818[0] = '\0';
  acStack_2818[1] = '\0';
  acStack_2818[2] = '\0';
  acStack_2818[3] = '\0';
  memset(acStack_2818 + 4,0,0x27fc);
  __stream = fopen64("/proc/cmdline","r");
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,"RTCFG","%s [%s %d] can not read cmdline: %s ","runtimecfg.c",
                        "sp_config_parse_offset",0x9c,"/proc/cmdline");
    return 0;
  }
  pcVar1 = fgets(acStack_2818,0x2800,__stream);
  lVar4 = 0;
  if (pcVar1 != (char *)0x0) {
    pcVar1 = strstr(acStack_2818,"res_rtcfg=");
    lVar4 = 0;
    if (pcVar1 != (char *)0x0) {
      pcVar2 = strchr(pcVar1,0x40);
      if (pcVar2 == (char *)0x0) {
        lVar4 = 0;
      }
      else {
        pcVar1 = strchr(pcVar1,0x20);
        lVar4 = 0;
        if (pcVar1 != (char *)0x0) {
          pcVar2 = pcVar2 + 1;
          *pcVar1 = '\0';
          sVar3 = strlen(pcVar2);
          if (sVar3 < 0xb) {
            lVar4 = strtol(pcVar2,(char **)0x0,0x10);
          }
          else {
            lVar4 = 0;
            __android_log_print(6,"RTCFG","%s %s  %d, Error: offset over bound: %s \n",
                                "runtimecfg.c","sp_config_parse_offset",0xa9,pcVar2);
          }
        }
      }
    }
  }
  fclose(__stream);
  return lVar4;
}
