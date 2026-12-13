// 功能：功能未能确认；可见对 napi_complete_done、disableIRQinterrupts 的调用。
// 名称：rtw_recv_napi_poll
// 地址：0x78d30
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_recv_napi_poll(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte in_Q;

  iVar1 = FUN_00078918(param_1 + -0x2f88);
  if (iVar1 < param_2) {
    napi_complete_done(param_1,0);
    uVar4 = param_1 - 0x1cac;
    uVar3 = *(uint *)(param_1 + -0x1cac);
    if ((uVar3 != uVar4) && ((*(uint *)(param_1 + 8) & 2) == 0)) {
      disableIRQinterrupts();
      uVar5 = *(uint *)(param_1 + 8);
      uVar2 = uVar5 | 1;
      *(uint *)(param_1 + 8) = uVar2;
      if ((uVar5 & 1) == 0) {
        __napi_schedule(param_1,uVar2,
                        (uint)(byte)((uVar4 <= uVar3) << 2 | 8U | SBORROW4(uVar3,uVar4) << 1 | in_Q)
                        << 0x1b);
      }
    }
  }
  return iVar1;
}
