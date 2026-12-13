// 功能：功能未能确认；可见复制字符串的操作。
// 名称：FUN_00026d48
// 地址：0x26d48
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00026d48(undefined4 param_1,undefined4 param_2)

{
  undefined4 __src;
  char acStack_828 [2052];
  int local_24;

  __src = indicates._336_4_;
  local_24 = __stack_chk_guard;
  if ((indicates._336_4_ != 0) && (*(char *)indicates._336_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_000232d0(acStack_828,"scan_cmd",param_1);
    FUN_00023adc(acStack_828,"param",param_2);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
