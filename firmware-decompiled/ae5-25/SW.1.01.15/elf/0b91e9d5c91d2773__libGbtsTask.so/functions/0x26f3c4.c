// 功能：功能未能确认；可见对 tbdaddr_copy_from_public_bd_addr、CH_Connect 的调用。
// 名称：MCB_PingReq
// 地址：0x26f3c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_PingReq(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  int local_14;

  local_14 = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_20,param_1 + 4);
  iVar1 = CH_Connect(auStack_20,0,&local_24);
  if (iVar1 == 0) {
    uVar2 = SIG_SignalCreateEchoReq
                      (*(undefined2 *)(param_1 + 2),*(undefined4 *)(param_1 + 0x10),
                       *(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0x14));
    SIGH_SignalSend(local_24,uVar2);
  }
  else {
    L2CA_PingCfm(*(undefined2 *)(param_1 + 2),auStack_1c,0x801,0,0,*(undefined2 *)(param_1 + 0x14));
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
