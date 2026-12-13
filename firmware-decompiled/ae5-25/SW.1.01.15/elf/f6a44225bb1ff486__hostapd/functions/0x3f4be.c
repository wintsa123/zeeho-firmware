// 功能：功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_0003f4be
// 地址：0x3f4be
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_0003f4be(char *param_1)

{
  size_t sVar1;
  size_t sVar2;
  char *param0;
  char *__s;
  size_t __size;

  __s = *(char **)(param_1 + 0x1d8);
  if (__s == (char *)0x0) {
    param0 = (char *)0x0;
  }
  else {
    sVar1 = strlen(__s);
    sVar2 = strlen(param_1);
    __size = sVar1 + sVar2 + 2;
    param0 = malloc(__size);
    if (param0 != (char *)0x0) {
      snprintf(param0,__size,"%s/%s",__s,param_1);
      param0[sVar1 + sVar2 + 1] = '\0';
    }
  }
  return param0;
}
