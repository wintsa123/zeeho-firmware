// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001fb9c、FUN_0001fbd8、memset、strcpy、FUN_000232d0，使用字符串 "auto_connect"，根据条件分支处理。
// 名称：FUN_00023598
// 地址：0x23598
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00023598(void)

{
  undefined4 __src;
  undefined4 uVar1;
  undefined4 uVar2;
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  uVar1 = FUN_0001fb9c();
  uVar2 = FUN_0001fbd8();
  __src = indicates._16_4_;
  if ((indicates._16_4_ != 0) && (*(char *)indicates._16_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_000232d0(acStack_828,"auto_connect",uVar1);
    FUN_000232d0(acStack_828,"auto_answer",uVar2);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
