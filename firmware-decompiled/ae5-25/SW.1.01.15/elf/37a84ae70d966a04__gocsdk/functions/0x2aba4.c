// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avrcp_get_connection、FUN_00020ef8、avrcp_play、FUN_0002ab10、memset，使用字符串 "state"，并访问全局量 DAT_000c051c，根据条件分支处理。
// 名称：FUN_0002aba4
// 地址：0x2aba4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002aba4(undefined4 param_1)

{
  undefined4 __src;
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar2 = avrcp_get_connection();
  if (iVar2 == 0xff) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  if (avrcp_first_play == '\0') {
    avrcp_first_play = 0;
    iVar2 = FUN_00020ef8();
  }
  else {
    avrcp_play(param_1);
    avrcp_first_play = 0;
    iVar2 = FUN_00020ef8();
  }
  if (iVar2 == 0) {
    FUN_0002ab10(param_1);
  }
  __src = indicates._168_4_;
  if ((indicates._168_4_ != 0) && (*(char *)indicates._168_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_000232d0(acStack_828,"state",uVar3);
    FUN_00021644(acStack_828);
    iVar2 = FUN_00020ef8();
    if (iVar2 == 0) {
      uVar1 = avrcp_get_connection(param_1);
      if (DAT_000c051c != 0) {
        CsrSchedTimerCancel(DAT_000c051c,0,0);
        DAT_000c051c = 0;
      }
      DAT_000c051c = CsrSchedTimerSetex(1000000,&DAT_00021ffd,uVar1,0);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
