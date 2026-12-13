// 功能：功能未能确认；可见对 hfp_get_signal、hfp_get_battchg 的调用。
// 名称：FUN_00024c18
// 地址：0x24c18
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00024c18(undefined4 param_1)

{
  undefined4 __src;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar1 = hfp_get_signal();
  uVar2 = hfp_get_battchg(param_1);
  uVar3 = hfp_get_roam(param_1);
  __src = indicates._160_4_;
  if ((indicates._160_4_ != 0) && (*(char *)indicates._160_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_000232d0(acStack_830,"battery",uVar2);
    FUN_000232d0(acStack_830,"signal",uVar1);
    FUN_000232d0(acStack_830,&DAT_0008b4e0,uVar3);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
