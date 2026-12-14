// 功能：实现 vendor_data_parse_offset：解析输入并执行相应处理流程；调用 memset、fopen64、__android_log_print、fgets、strstr，使用字符串 "/proc/cmdline"，并访问全局量 LAB_00012f98，根据条件分支处理。
// 名称：vendor_data_parse_offset
// 地址：0x12ee4
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

long vendor_data_parse_offset(void)

{
  FILE *__stream;
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  long lVar4;
  char local_818 [2052];

  local_818[0] = '\0';
  local_818[1] = '\0';
  local_818[2] = '\0';
  local_818[3] = '\0';
  memset(local_818 + 4,0,0x7fc);
  __stream = fopen64("/proc/cmdline","r");
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,"VENDORDATA","%s [%s %d] can not read cmdline: %s ","vendordata.c",
                        "vendor_data_parse_offset",0x68f,"/proc/cmdline");
    return 0;
  }
  pcVar1 = fgets(local_818,0x800,__stream);
  lVar4 = 0;
  if (pcVar1 != (char *)0x0) {
    pcVar1 = strstr(local_818,"res_vd=");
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
          if (10 < sVar3) {
            lVar4 = 0;
            __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: offset over bound: %s ",
                                "vendordata.c","vendor_data_parse_offset",0x69c,pcVar2);
            goto LAB_00012f98;
          }
          lVar4 = strtol(pcVar2,(char **)0x0,0x10);
        }
      }
    }
  }
  __android_log_print(3,"VENDORDATA","%s [%s %d] 0x%x ","vendordata.c","vendor_data_parse_offset",
                      0x6a3,lVar4);
LAB_00012f98:
  fclose(__stream);
  return lVar4;
}
