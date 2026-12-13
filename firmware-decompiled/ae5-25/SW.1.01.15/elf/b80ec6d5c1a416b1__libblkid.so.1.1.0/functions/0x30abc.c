// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_00030abc
// 地址：0x30abc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00030abc(char *param_1)

{
  char *pcVar1;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return (char *)0x0;
  }
  pcVar1 = strdup(param_1);
  return pcVar1;
}
