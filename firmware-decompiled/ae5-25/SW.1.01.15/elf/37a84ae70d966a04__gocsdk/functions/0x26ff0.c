// 功能：功能未能确认；可见复制字符串的操作。
// 名称：FUN_00026ff0
// 地址：0x26ff0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00026ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 __src;
  char acStack_830 [2052];
  int local_2c;

  __src = indicates._64_4_;
  local_2c = __stack_chk_guard;
  if ((indicates._64_4_ != 0) && (*(char *)indicates._64_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    FUN_000232d0(acStack_830,"index",param_1);
    FUN_000232d0(acStack_830,&DAT_0008b324,param_4);
    FUN_00023adc(acStack_830,"name",param_2);
    FUN_00023adc(acStack_830,&DAT_0008b2c4,param_3);
    FUN_00023adc(acStack_830,&DAT_0008b6f8,param_5);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
