// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、CsrBtBdAddrEq、memset，使用字符串 "goc_app"，并访问全局量 DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_00023c6c
// 地址：0x23c6c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00023c6c(undefined4 *param_1)

{
  undefined4 __src;
  int iVar1;
  int local_834;
  int local_830;
  int local_82c;
  int local_828;
  int local_824;
  char acStack_820 [2052];
  int local_1c;

  local_1c = __stack_chk_guard;
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc_app","addr is null");
    }
  }
  else {
    iVar1 = CsrBtBdAddrEq(&ind_bdaddr,param_1);
    __src = indicates._424_4_;
    if (((iVar1 == 0) && (indicates._424_4_ != 0)) && (*(char *)indicates._424_4_ != '\0')) {
      memset(acStack_820,0,0x802);
      strcpy(acStack_820,(char *)__src);
      local_834 = iVar1;
      local_830 = iVar1;
      local_82c = iVar1;
      local_828 = iVar1;
      local_824 = iVar1;
      iVar1 = addr_to_str(&local_834,param_1);
      if (((iVar1 == 0) && (iVar1 = FUN_0001e62c(), iVar1 != 0)) &&
         (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,"goc_app","-------->fatal error<---------");
      }
      FUN_00023adc(acStack_820,&DAT_0008b2c4,&local_834);
      FUN_00021644(acStack_820);
      ind_bdaddr._0_4_ = *param_1;
      ind_bdaddr._4_4_ = param_1[1];
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
