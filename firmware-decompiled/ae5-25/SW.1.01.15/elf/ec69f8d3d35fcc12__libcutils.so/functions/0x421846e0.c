// 功能：读取 cpu_serial_number。
// 名称：get_cpu_serial_number
// 地址：0x421846e0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined1 * get_cpu_serial_number(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  FILE *__stream;
  char *pcVar4;
  int iVar5;
  byte *__s;
  size_t sVar6;
  byte *pbVar7;

  if (DAT_42198251 == '\0') {
    __stream = fopen64("proc/cpuinfo","r");
    if (__stream != (FILE *)0x0) {
      do {
        pcVar4 = fgets(&DAT_42198251,100,__stream);
        if (pcVar4 == (char *)0x0) goto LAB_4218479e;
        iVar5 = strncmp(pcVar4,"Serial",6);
      } while ((iVar5 != 0) || (__s = (byte *)strchr(pcVar4,0x3a), __s == (byte *)0x0));
      do {
        __s = __s + 1;
      } while (*__s == 0x20);
      pbVar2 = __s;
      do {
        pbVar7 = pbVar2;
        bVar1 = *pbVar7;
        if (((bVar1 & 0xdf) == 0) || (bVar1 - 9 < 2)) break;
        pbVar2 = pbVar7 + 1;
      } while (bVar1 != 0xd);
      *pbVar7 = 0;
      pcVar4 = strchr((char *)__s,0x20);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      pcVar4 = strchr((char *)__s,9);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      pcVar4 = strchr((char *)__s,0xd);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      pcVar4 = strchr((char *)__s,10);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
      }
      sVar6 = strlen((char *)__s);
      memmove(&DAT_42198251,__s,sVar6 + 1);
LAB_4218479e:
      fclose(__stream);
      if (DAT_42198251 != '\0') goto LAB_421846ea;
    }
    puVar3 = (undefined1 *)0x0;
  }
  else {
LAB_421846ea:
    puVar3 = &DAT_42198251;
  }
  return puVar3;
}
