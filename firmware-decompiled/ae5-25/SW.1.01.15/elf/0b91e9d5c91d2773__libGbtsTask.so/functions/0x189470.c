// 功能：实现 CsrBtScCancelAcceptBondIndHandler：处理相关业务逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCancelAcceptBondIndHandler
// 地址：0x189470
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCancelAcceptBondIndHandler(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar3 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(param_1 + 0x1a8);
  uVar2 = *(undefined2 *)(param_1 + 0x1aa);
  puVar5 = (undefined2 *)CsrPmemAlloc(6);
  *puVar5 = 0x8017;
  puVar5[1] = uVar2;
  puVar5[2] = 0x21;
  CsrSchedMessagePut(uVar1,0x102,puVar5);
  iVar4 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x1aa) = 0;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
