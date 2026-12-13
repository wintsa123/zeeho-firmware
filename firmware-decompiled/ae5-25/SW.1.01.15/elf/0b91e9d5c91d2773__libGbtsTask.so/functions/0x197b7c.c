// 功能：功能未能确认；可见对 CsrBtUtilBllFindDataPointer、CsrPmemAlloc 的调用。
// 名称：CsrBtCmSetAfhChannelClassReqHandler
// 地址：0x197b7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSetAfhChannelClassReqHandler(int *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  undefined1 local_20;
  int local_1c;

  iVar4 = *param_1;
  local_1c = __stack_chk_guard;
  *(byte *)(iVar4 + 0xd) = *(byte *)(iVar4 + 0xd) & 0x7f;
  puVar1 = (undefined2 *)
           CsrBtUtilBllFindDataPointer
                     (param_1[0x166],iVar4 + 2,CsrBtUtilBllCompareDataUint16FuncType);
  if (puVar1 == (undefined2 *)0x0) {
    puVar1 = (undefined2 *)CsrPmemAlloc(0xc);
    iVar2 = param_1[0x166];
    *puVar1 = *(undefined2 *)(iVar4 + 2);
    iVar2 = CsrBtUtilBllCreateNewEntry(iVar2,puVar1,0xc);
    param_1[0x166] = iVar2;
  }
  uVar3 = *(undefined4 *)(iVar4 + 8);
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(iVar4 + 4);
  *(undefined4 *)(puVar1 + 3) = uVar3;
  puVar1[5] = *(undefined2 *)(iVar4 + 0xc);
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x19) < 0) {
    memset(auStack_24,0xff,5);
    local_20 = 0x1f;
    CsrBtUtilBllForEachLinkedList(param_1[0x166],&LAB_001979c8_1,auStack_24);
    dm_hci_ulp_set_host_channel_classification_req(auStack_24,&local_28);
    CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x2214,iVar4,local_28,0x197ab9);
    *param_1 = 0;
  }
  else {
    FUN_00197a54(param_1,*(undefined2 *)(iVar4 + 2));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
