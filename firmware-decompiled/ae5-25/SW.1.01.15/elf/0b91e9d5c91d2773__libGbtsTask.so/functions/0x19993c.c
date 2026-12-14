// 功能：实现 CsrBtCmDmHciReadClassOfDeviceCompleteHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadClassOfDeviceCompleteHandler
// 地址：0x19993c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadClassOfDeviceCompleteHandler(int *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *param_1;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar4 = *(undefined4 *)(iVar5 + 8);
  *puVar3 = 0x8508;
  *(undefined4 *)(puVar3 + 2) = uVar4;
  bVar1 = *(byte *)(iVar5 + 4);
  if (bVar1 == 0) {
    puVar3[4] = 0;
    puVar3[5] = 0xc;
  }
  else {
    puVar3[4] = (ushort)bVar1;
    puVar3[5] = 0;
  }
  CsrSchedMessagePut((short)param_1[4],0x104,puVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
