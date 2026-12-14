// 功能：实现 CsrBtCmReadLocalVersionCfmSend：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrBtCmDmLocalQueueHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadLocalVersionCfmSend
// 地址：0x1a04a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadLocalVersionCfmSend
               (int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar3 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0xe);
  puVar4[5] = param_3;
  *puVar4 = 0x8509;
  puVar4[6] = param_4;
  *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_1 + 0x5c);
  *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)(param_1 + 0x5d);
  uVar1 = *(undefined2 *)(param_1 + 0x5e);
  uVar2 = *(undefined2 *)(param_1 + 0x60);
  puVar4[4] = *(undefined2 *)(param_1 + 0x62);
  puVar4[2] = uVar1;
  puVar4[3] = uVar2;
  CsrSchedMessagePut(param_2,0x104,puVar4);
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
