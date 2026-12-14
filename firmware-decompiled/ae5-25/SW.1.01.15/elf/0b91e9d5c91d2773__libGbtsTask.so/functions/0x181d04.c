// 功能：实现 CsrBtSppConnectedStateCmModeChangeIndHandler：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtSppMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateCmModeChangeIndHandler
// 地址：0x181d04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateCmModeChangeIndHandler(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  bool bVar6;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x26);
  *(undefined1 *)(param_1 + 0x30) = *(undefined1 *)(iVar4 + 2);
  puVar2 = (undefined2 *)CsrPmemAlloc(10);
  uVar5 = param_1[2];
  *puVar2 = 0x800e;
  puVar2[1] = uVar5;
  *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(param_1 + 0x17);
  if (*(int *)(iVar4 + 0xc) == 0xc0000) {
    uVar3 = 0xe;
    uVar5 = 0;
    *(undefined2 *)(iVar4 + 0xe) = 0xe;
    *(undefined2 *)(iVar4 + 0xc) = 0;
  }
  else {
    uVar5 = *(undefined2 *)(iVar4 + 0xc);
    uVar3 = *(undefined2 *)(iVar4 + 0xe);
  }
  puVar2[3] = uVar5;
  puVar2[4] = uVar3;
  bVar6 = iVar1 != __stack_chk_guard;
  *(undefined1 *)((int)puVar2 + 5) = *(undefined1 *)(iVar4 + 2);
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar2);
  return;
}
