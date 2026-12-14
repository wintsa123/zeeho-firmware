// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、memset、strcpy，使用字符串 "goc_app"，并访问全局量 DAT_000c0590，根据条件分支处理。
// 名称：FUN_00023f24
// 地址：0x23f24
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00023f24(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 __src;
  undefined4 __src_00;
  int iVar2;
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","send_phone_book_done:%d\n",DAT_000c0590);
  }
  __src_00 = indicates._236_4_;
  __src = indicates._228_4_;
  uVar1 = reason_downover;
  DAT_000c0590 = 0;
  if (DAT_000c058c == 1) {
    if ((indicates._228_4_ == 0) || (*(char *)indicates._228_4_ == '\0')) goto LAB_00023f6e;
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_000232d0(acStack_828,"reason",uVar1);
    FUN_00021644(acStack_828);
  }
  else {
    if ((indicates._236_4_ == 0) || (*(char *)indicates._236_4_ == '\0')) goto LAB_00023f6e;
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src_00);
    FUN_00023c6c(param_1);
    FUN_000232d0(acStack_828,"reason",uVar1);
    FUN_00021644(acStack_828);
  }
  DAT_000c058c = 0;
LAB_00023f6e:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
