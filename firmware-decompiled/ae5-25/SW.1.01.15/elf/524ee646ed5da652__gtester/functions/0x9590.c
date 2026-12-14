// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_markup_vprintf_escaped、strlen、write、__errno_location、g_free，操作全局量 DAT_00015238，根据条件分支处理，包含循环遍历。
// 名称：FUN_00009590
// 地址：0x9590
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_00009590(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  char *__s;
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = (char *)g_markup_vprintf_escaped(param_1,&uStack_c);
  do {
    __fd = DAT_00015238;
    __n = strlen(__s);
    sVar1 = write(__fd,__s,__n);
    if (-1 < sVar1) break;
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  g_free(__s);
  return;
}
