// 功能：功能未能确认；可见对 strndup、strlen 的调用。
// 名称：FUN_0002dd60
// 地址：0x2dd60
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_0002dd60(char *param_1,char *param_2,size_t param_3)

{
  size_t __n;
  char *pcVar1;

  if (param_1 == (char *)0x0 && param_2 == (char *)0x0) {
    param_1 = "";
  }
  else {
    if (param_1 == (char *)0x0) {
      pcVar1 = strndup(param_2,param_3);
      return pcVar1;
    }
    if (param_2 != (char *)0x0) {
      __n = strlen(param_1);
      if (~__n < param_3) {
        pcVar1 = (char *)0x0;
      }
      else {
        pcVar1 = malloc(param_3 + __n + 1);
        if (pcVar1 != (char *)0x0) {
          memcpy(pcVar1,param_1,__n);
          memcpy(pcVar1 + __n,param_2,param_3);
          pcVar1[param_3 + __n] = '\0';
        }
      }
      return pcVar1;
    }
  }
  pcVar1 = strdup(param_1);
  return pcVar1;
}
