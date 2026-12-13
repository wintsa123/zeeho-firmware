// 功能：功能未能确认；可见计算字符串长度、向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_0003e2b4
// 地址：0x3e2b4
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_0003e2b4(int param_1)

{
  size_t sVar1;
  size_t sVar2;
  char *param0;
  char *__s;
  size_t __size;
  char *__s_00;

  __s = *(char **)(param_1 + 0x28);
  if (__s == (char *)0x0) {
    param0 = (char *)0x0;
  }
  else {
    sVar1 = strlen(__s);
    __s_00 = *(char **)(param_1 + 0x2c);
    sVar2 = strlen(__s_00);
    __size = sVar1 + sVar2 + 2;
    param0 = malloc(__size);
    if (param0 != (char *)0x0) {
      snprintf(param0,__size,"%s/%s",__s,__s_00);
      param0[sVar1 + sVar2 + 1] = '\0';
    }
  }
  return param0;
}
