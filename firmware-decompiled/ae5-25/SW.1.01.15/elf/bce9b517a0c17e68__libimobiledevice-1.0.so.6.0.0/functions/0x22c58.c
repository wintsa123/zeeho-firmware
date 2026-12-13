// 功能：功能未能确认；可见复制字符串并分配存储空间、计算字符串长度的操作。
// 名称：FUN_00022c58
// 地址：0x22c58
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

char * FUN_00022c58(void)

{
  char *__ptr;
  char *__s;
  size_t sVar1;
  undefined4 in_r3;
  char *pcVar2;

  __ptr = strdup("/var/lib");
  __s = (char *)FUN_000238e8(__ptr,&DAT_00026304,"lockdown",0,in_r3);
  DAT_000374ac = __s;
  if ((__s != (char *)0x0) && (sVar1 = strlen(__s), 0 < (int)(sVar1 - 1))) {
    pcVar2 = __s + sVar1;
    do {
      pcVar2 = pcVar2 + -1;
      if (*pcVar2 != '/') break;
      *pcVar2 = '\0';
    } while (pcVar2 != __s + 1);
  }
  free(__ptr);
  return __s;
}
