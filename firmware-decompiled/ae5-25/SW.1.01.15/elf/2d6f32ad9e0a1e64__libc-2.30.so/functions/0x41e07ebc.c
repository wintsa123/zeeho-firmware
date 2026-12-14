// 功能：实现 dirname：处理相关业务逻辑；调用 rindex、memrchr，操作全局量 LAB_41e07ef0、LAB_41e07f10，根据条件分支处理，包含循环遍历。
// 名称：dirname
// 地址：0x41e07ebc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * dirname(char *__path)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  if (__path == (char *)0x0) {
    return ".";
  }
  pcVar2 = rindex(__path,0x2f);
  if (pcVar2 == (char *)0x0 || __path == pcVar2) {
LAB_41e07ef0:
    if (pcVar2 == (char *)0x0) {
      return ".";
    }
    if (pcVar2 == __path) goto LAB_41e07f10;
  }
  else if (pcVar2[1] == '\0') {
    pcVar3 = pcVar2;
    do {
      pcVar1 = pcVar3 + -1;
      if (*pcVar1 != '/') {
        pcVar2 = memrchr(__path,0x2f,(int)pcVar3 - (int)__path);
        goto LAB_41e07ef0;
      }
      pcVar3 = pcVar1;
    } while (__path != pcVar1);
  }
  pcVar3 = pcVar2;
  do {
    pcVar1 = pcVar3 + -1;
    if (*pcVar1 != '/') goto LAB_41e07f08;
    pcVar3 = pcVar1;
  } while (__path != pcVar1);
LAB_41e07f10:
  pcVar3 = __path + 1;
  if (pcVar3 == pcVar2) {
    pcVar3 = pcVar2 + 1;
  }
LAB_41e07f08:
  *pcVar3 = '\0';
  return __path;
}
