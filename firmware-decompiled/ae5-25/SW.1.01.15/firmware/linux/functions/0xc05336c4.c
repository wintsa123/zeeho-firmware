// 功能：按分隔符切分字符串：替换分隔符为零并推进指针，返回当前片段
// 名称：strsep
// 地址：0xc05336c4
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strsep(char **__stringp,char *__delim)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar2 = *__stringp;
  if (pcVar2 != (char *)0x0) {
    cVar3 = *pcVar2;
    if (cVar3 != '\0') {
      cVar1 = *__delim;
      pcVar5 = __delim;
      pcVar4 = pcVar2;
      do {
        while (cVar1 != '\0') {
          if (cVar3 == cVar1) {
            pcVar5 = pcVar4;
            if (pcVar4 != (char *)0x0) {
              pcVar5 = pcVar4 + 1;
              *pcVar4 = '\0';
            }
            goto LAB_c05336ee;
          }
          cVar1 = pcVar5[1];
          pcVar5 = pcVar5 + 1;
        }
        pcVar4 = pcVar4 + 1;
        cVar3 = *pcVar4;
        cVar1 = *__delim;
        pcVar5 = __delim;
      } while (cVar3 != '\0');
    }
    pcVar5 = (char *)0x0;
LAB_c05336ee:
    *__stringp = pcVar5;
  }
  return pcVar2;
}
