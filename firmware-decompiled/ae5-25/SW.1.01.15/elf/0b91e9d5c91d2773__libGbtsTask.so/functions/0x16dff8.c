// 功能：实现 CsrBtAvrcpCtInitiateImagingConnection：处理相关业务逻辑；调用 CsrPmemAlloc、CsrSchedTaskQueueGet、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtInitiateImagingConnection
// 地址：0x16dff8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtInitiateImagingConnection(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  if ((*(byte *)(param_2 + 0xd2) & 0xfb) != 0) {
    return;
  }
  *(undefined1 *)(param_2 + 0xd2) = 3;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar4 = 0x200;
  uVar3 = CsrSchedTaskQueueGet();
  puVar4[1] = uVar3;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_2 + 0x10);
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(puVar4 + 6) = uVar5;
  uVar3 = *(undefined2 *)(param_1 + 0x66);
  puVar4[8] = *(undefined2 *)(param_2 + 0xd0);
  puVar4[9] = uVar3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar4);
  return;
}
