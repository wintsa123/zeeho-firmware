// 功能：功能未能确认；可见复制字符串的操作。
// 名称：FUN_0007d5a0
// 地址：0x7d5a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0007d5a0(void)

{
  char *__dest;

  __dest = malloc(100);
  if (__dest != (char *)0x0) {
    strcpy(__dest,"\n</TNCCS-Batch>");
  }
  return __dest;
}
