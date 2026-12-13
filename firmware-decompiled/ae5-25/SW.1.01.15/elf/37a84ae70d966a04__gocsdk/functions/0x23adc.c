// 功能：功能未能确认；可见对 stpcpy、builtin_strncpy 的调用。
// 名称：FUN_00023adc
// 地址：0x23adc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00023adc(undefined4 param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char acStack_64 [64];
  int local_24;

  local_24 = __stack_chk_guard;
  pcVar1 = stpcpy(acStack_64,param_2);
  builtin_strncpy(pcVar1,"len",4);
  FUN_0002321c(param_1,&DAT_0008b24c,&DAT_0008b248);
  sVar2 = strlen(param_3);
  FUN_000232d0(param_1,acStack_64,sVar2);
  FUN_0002321c(param_1,param_2,param_3);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
