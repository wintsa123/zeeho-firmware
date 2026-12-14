// 功能：实现 CsrBtCmDmHciReadLocalExtFeaturesCompleteHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmHciReadLocalExtFeaturesCompleteHandler
// 地址：0x19b6f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciReadLocalExtFeaturesCompleteHandler(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar2 = 0x8604;
  if (*(byte *)(iVar4 + 4) == 0) {
    puVar2[6] = 0;
    puVar2[7] = 0xc;
    *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(iVar4 + 5);
    *(undefined1 *)((int)puVar2 + 3) = *(undefined1 *)(iVar4 + 6);
    uVar3 = *(undefined4 *)(iVar4 + 0xb);
    *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(iVar4 + 7);
    *(undefined4 *)(puVar2 + 4) = uVar3;
  }
  else {
    puVar2[6] = (ushort)*(byte *)(iVar4 + 4);
    puVar2[7] = 0;
    *(undefined1 *)(puVar2 + 1) = 0;
    *(undefined1 *)((int)puVar2 + 3) = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    *(undefined1 *)((int)puVar2 + 7) = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    *(undefined1 *)((int)puVar2 + 9) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    *(undefined1 *)((int)puVar2 + 0xb) = 0;
  }
  CsrSchedMessagePut((short)param_1[4],0x104,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
