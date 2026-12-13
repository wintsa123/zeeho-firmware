// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：FUN_001b763c
// 地址：0x1b763c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b763c(undefined4 param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 3) = param_3;
  puVar3[1] = param_2;
  *(undefined1 *)(puVar3 + 2) = param_4;
  *(undefined1 *)((int)puVar3 + 5) = param_5;
  puVar3[4] = param_6;
  puVar3[5] = param_7;
  *puVar3 = 0x873c;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104,puVar3);
  return;
}
