// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gap_get_passkey、FUN_00021644、memset、strcpy、FUN_00023adc，使用字符串 "ER"，并访问全局量 DAT_0008b954，根据条件分支处理。
// 名称：FUN_00027f50
// 地址：0x27f50
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00027f50(void)

{
  undefined4 __src;
  int iVar1;
  char acStack_820 [2052];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = gap_get_passkey();
  __src = indicates._48_4_;
  if (iVar1 == 0) {
    FUN_00021644("ER");
  }
  else if ((indicates._48_4_ != 0) && (*(char *)indicates._48_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    FUN_00023adc(acStack_820,&DAT_0008b954,iVar1);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
