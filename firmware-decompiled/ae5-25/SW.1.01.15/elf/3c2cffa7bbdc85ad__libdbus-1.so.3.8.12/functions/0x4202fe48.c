// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、dbus_malloc、dbus_free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4202fe48
// 地址：0x4202fe48
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

size_t FUN_4202fe48(char *param_1,__gnuc_va_list param_2)

{
  size_t sVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  char acStack_420 [1028];

  sVar1 = vsnprintf(acStack_420,0x400,param_1,param_2);
  if (sVar1 == 0x400) {
    iVar3 = vsnprintf(acStack_420,1,param_1,param_2);
    if (iVar3 != 1) {
      return 0x400;
    }
  }
  else if (-1 < (int)sVar1) {
    return sVar1;
  }
  sVar1 = 0x400;
  do {
    sVar2 = sVar1;
    do {
      sVar1 = sVar2 * 2;
      __s = (char *)dbus_malloc(sVar1);
      if (__s == (char *)0x0) {
        return 0xffffffff;
      }
      sVar2 = vsnprintf(__s,sVar1,param_1,param_2);
      dbus_free(__s);
    } while (sVar1 == sVar2);
  } while ((int)sVar2 < 0);
  return sVar2;
}
