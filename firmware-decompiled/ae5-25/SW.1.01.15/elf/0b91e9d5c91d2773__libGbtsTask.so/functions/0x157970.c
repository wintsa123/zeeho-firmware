// 功能：功能未能确认；可见对 CsrPmemFree、CsrPmemAlloc 的调用。
// 名称：FUN_00157970
// 地址：0x157970
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00157970(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  if (param_2 == 0) {
    CsrPmemFree(param_5);
    param_4 = 0;
    param_5 = 0;
  }
  *(undefined1 *)(param_1 + 0xf) = 1;
  uVar1 = *(undefined2 *)(param_1 + 10);
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar3 = __stack_chk_guard;
  puVar4[2] = param_3;
  puVar4[1] = (short)param_2;
  *(undefined4 *)(puVar4 + 4) = param_5;
  puVar4[3] = param_4;
  *puVar4 = 0x8005;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,0x106,puVar4);
  return;
}
