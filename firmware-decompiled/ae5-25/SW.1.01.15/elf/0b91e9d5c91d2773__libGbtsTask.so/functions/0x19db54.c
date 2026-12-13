// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：FUN_0019db54
// 地址：0x19db54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019db54(undefined4 param_1,undefined2 *param_2,undefined2 param_3,undefined1 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar3 = __stack_chk_guard;
  *puVar4 = 0x8304;
  uVar1 = *param_2;
  puVar4[3] = param_3;
  *(undefined1 *)(puVar4 + 2) = param_4;
  puVar4[1] = uVar1;
  puVar4[4] = param_5;
  puVar4[5] = param_6;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104,puVar4);
  return;
}
