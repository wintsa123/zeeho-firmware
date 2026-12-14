// 功能：实现 CsrBtCmIncomingScoReqHandler：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmIncomingScoReqHandler
// 地址：0x1a27c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmIncomingScoReqHandler(int *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;

  iVar3 = __stack_chk_guard;
  iVar5 = *param_1;
  uVar6 = *(undefined4 *)(iVar5 + 4);
  uVar1 = *(undefined1 *)(iVar5 + 8);
  uVar2 = *(undefined2 *)(iVar5 + 2);
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar5 = __stack_chk_guard;
  *(undefined4 *)(puVar4 + 2) = uVar6;
  *(undefined1 *)(puVar4 + 4) = uVar1;
  *puVar4 = 0x8717;
  if (iVar3 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar2,0x104,puVar4);
  return;
}
