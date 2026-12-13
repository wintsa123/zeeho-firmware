// 功能：功能未能确认；可见调用方 cJSON_ParseWithOpts。
// 名称：FUN_002bc0b0
// 地址：0x2bc0b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002bc0b0(void)

{
  int iVar1;
  void *__s;

  iVar1 = __stack_chk_guard;
  __s = (void *)(*DAT_004784ec)(0x28);
  if (__s != (void *)0x0) {
    memset(__s,0,0x28);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(__s);
  }
  return;
}
