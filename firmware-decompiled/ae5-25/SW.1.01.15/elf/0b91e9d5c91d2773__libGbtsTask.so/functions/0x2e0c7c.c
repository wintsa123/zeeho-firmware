// 功能：实现 CsrBtGattCancelReqHandler：处理相关业务逻辑；调用 CsrCmnListSearch、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattCancelReqHandler
// 地址：0x2e0c7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattCancelReqHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  iVar3 = *(int *)(param_1 + 0xc);
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x28,CsrBtGattAppInstFindGattId,iVar3 + 4);
  uVar2 = 0;
  if (iVar1 != 0) {
    CsrCmnListSearch(param_1 + 0x40,CsrBtGattConnInstFindBtconnIdFromIdMask,iVar3 + 8);
    local_24 = *(undefined4 *)(iVar3 + 8);
    local_20 = *(undefined4 *)(iVar3 + 4);
    iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindMsgToCancel,&local_24);
    uVar2 = 1;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x24))(param_1,iVar1,7,0x2e);
      uVar2 = 1;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
