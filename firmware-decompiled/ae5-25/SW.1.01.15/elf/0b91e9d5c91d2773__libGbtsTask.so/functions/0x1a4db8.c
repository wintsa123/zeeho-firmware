// 功能：实现 CsrBtCmDmRoleDiscoveryReqHandler：处理相关业务逻辑；调用 dm_hci_role_discovery、CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmRoleDiscoveryReqHandler
// 地址：0x1a4db8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmRoleDiscoveryReqHandler(int *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_20;
  int local_1c;

  iVar3 = *param_1;
  local_1c = __stack_chk_guard;
  if (*(short *)(iVar3 + 2) == CSR_BT_CM_IFACEQUEUE) {
    dm_hci_role_discovery(iVar3 + 4,0);
  }
  else {
    puVar1 = (undefined2 *)CsrPmemAlloc(0x10);
    returnAclConnectionElement
              (param_1,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),&local_20);
    *puVar1 = 0x8703;
    uVar2 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(puVar1 + 4) = uVar2;
    if (local_20 == 0) {
      *(undefined1 *)(puVar1 + 6) = 2;
    }
    else {
      *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(local_20 + 0x6e);
    }
    CsrSchedMessagePut(*(undefined2 *)(iVar3 + 2),0x104,puVar1);
    CsrBtCmDmLocalQueueHandler();
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
