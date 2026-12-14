// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、__errno_location，使用字符串 "%s/%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034220
// 地址：0x34220
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_00034220(int param_1)

{
  int iVar1;
  int *piVar2;
  char *param4;
  char *param3;
  char *param0;

  param3 = *(char **)(param_1 + 0xc);
  if (param3 == (char *)0x0) {
    return *(char **)(param_1 + 4);
  }
  param4 = *(char **)(param_1 + 4);
  param0 = param3;
  if (param4 != (char *)0x0) {
    param0 = (char *)(param_1 + 0x10);
    if (*param4 == '/') {
      param4 = param4 + 1;
    }
    iVar1 = snprintf(param0,0x1000,"%s/%s",param3,param4);
    if (iVar1 < 0) {
      param0 = (char *)0x0;
    }
    else if (0xfff < iVar1) {
      piVar2 = __errno_location();
      *piVar2 = 0x24;
      return (char *)0x0;
    }
  }
  return param0;
}
