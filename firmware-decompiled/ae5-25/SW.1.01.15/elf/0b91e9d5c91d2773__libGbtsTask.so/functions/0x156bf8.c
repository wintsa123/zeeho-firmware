// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：FUN_00156bf8
// 地址：0x156bf8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00156bf8(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = *param_1;
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  *puVar3 = 0x8002;
  CsrSchedMessagePut(uVar1,0x107,puVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_4);
  return;
}
