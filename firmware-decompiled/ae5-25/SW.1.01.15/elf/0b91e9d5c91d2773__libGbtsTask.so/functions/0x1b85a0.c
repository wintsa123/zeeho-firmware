// 功能：实现 CsrBtCmLeAdvertiseReqHandler：处理相关业务逻辑；调用 FUN_001b763c、CsrBtCmFreeDownstreamMessageContents、CsrBtCmPropgateEvent、FUN_001b7b70、dm_hci_ulp_set_advertise_enable_req，操作全局量 LAB_001b8610，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLeAdvertiseReqHandler
// 地址：0x1b85a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeAdvertiseReqHandler(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint local_20;
  int local_1c;

  iVar2 = *param_1;
  bVar1 = *(byte *)(param_1 + 0x44) & 0x40;
  local_1c = __stack_chk_guard;
  if ((*(byte *)(param_1 + 0x44) & 0x40) == 0) {
    if (-1 < *(char *)(iVar2 + 6)) {
      FUN_001b763c(*(undefined2 *)(iVar2 + 2),*(undefined2 *)(iVar2 + 4),bVar1,bVar1,
                   *(undefined1 *)(iVar2 + 0x1c),9,0xc);
    }
    CsrBtCmFreeDownstreamMessageContents(0x104,iVar2);
  }
  else {
    bVar1 = *(byte *)(iVar2 + 6);
    if ((int)((uint)bVar1 << 0x18) < 0) {
      local_20 = CONCAT31(local_20._1_3_,bVar1) & 0xffffff7f;
      if (*(byte *)((int)param_1 + 0x7d2) != (bVar1 & 0x7f)) {
        *(byte *)((int)param_1 + 0x7d2) = bVar1 & 0x7f;
        *(undefined1 *)((int)param_1 + 0x7d3) = *(undefined1 *)(iVar2 + 0x1c);
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeAdvertisingEvent,0x1000,0,&local_20,0);
      }
    }
    else {
      if ((bVar1 & 0xfd) != 0) {
        if (*(int *)(iVar2 + 4) != 0x1040001) {
          iVar2 = FUN_001b7b70(param_1,iVar2);
          if (iVar2 != 0) {
            *param_1 = 0;
          }
          goto LAB_001b8610;
        }
      }
      dm_hci_ulp_set_advertise_enable_req(0,&local_20);
      CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x220a,iVar2,local_20,0x1b7d45);
      *param_1 = 0;
    }
  }
LAB_001b8610:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
