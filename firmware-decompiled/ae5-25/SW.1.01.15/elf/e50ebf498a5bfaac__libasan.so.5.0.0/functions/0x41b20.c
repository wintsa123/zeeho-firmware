// 功能：功能未能确认；函数体调用了 FUN_000d9ddc。
// 名称：strerror
// 地址：0x41b20
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strerror(int __errnum)

{
  char *pcVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041b32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar1 = (char *)(*DAT_0015af3c)();
    return pcVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar1 = (char *)(*DAT_0015af3c)(__errnum);
  return pcVar1;
}
