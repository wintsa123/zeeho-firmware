// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avrcp_get_connection、FUN_00024e48、memset、strcpy、FUN_00023c6c，使用字符串 "state"，并访问全局量 DAT_000c0520，根据条件分支处理。
// 名称：FUN_0002b368
// 地址：0x2b368
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002b368(undefined4 *param_1)

{
  undefined4 __src;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char acStack_828 [2052];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = avrcp_get_connection();
  if (iVar1 == 0xff) {
    uVar3 = 1;
  }
  else {
    uVar3 = 2;
  }
  FUN_00024e48(param_1,0);
  __src = indicates._168_4_;
  avrcp_first_play = 0;
  if ((indicates._168_4_ != 0) && (*(char *)indicates._168_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_000232d0(acStack_828,"state",uVar3);
    FUN_00021644(acStack_828);
    iVar1 = FUN_00020ef8();
    if (iVar1 == 0) {
      FUN_0002b2d4(param_1);
    }
    iVar1 = hfp_get_connection(param_1);
    if (iVar1 == 0xff) {
      hidd_disconnect(param_1);
      FUN_00022368(param_1);
    }
    else {
      iVar1 = FUN_00020ef8();
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)CsrPmemAlloc(8);
        uVar3 = param_1[1];
        *puVar2 = *param_1;
        puVar2[1] = uVar3;
        DAT_000c0520 = CsrSchedTimerSetex(2000000,delay_connect_avrcp + 1,0,puVar2);
      }
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
