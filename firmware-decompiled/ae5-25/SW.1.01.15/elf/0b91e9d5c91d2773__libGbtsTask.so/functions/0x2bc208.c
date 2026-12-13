// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_002bc208
// 地址：0x2bc208
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002bc208(char *param_1)

{
  int iVar1;
  size_t sVar2;
  void *__dest;

  iVar1 = __stack_chk_guard;
  sVar2 = strlen(param_1);
  __dest = (void *)(*DAT_004784ec)(sVar2 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,sVar2 + 1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__dest);
  }
  return;
}
