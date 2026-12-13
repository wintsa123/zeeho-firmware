// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// 名称：FUN_001b4cc8
// 地址：0x1b4cc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b4cc8(undefined4 *param_1,void *param_2,int param_3,undefined2 param_4,
                 undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  void *__dest;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar3 = 0x8102;
  if (param_2 == (void *)0x0) {
    *(undefined4 *)(puVar3 + 2) = 0;
  }
  else {
    __dest = (void *)CsrPmemAlloc(param_3 << 2);
    *(void **)(puVar3 + 2) = __dest;
    memcpy(__dest,param_2,param_3 << 2);
  }
  iVar2 = __stack_chk_guard;
  puVar3[4] = param_4;
  puVar3[1] = (short)param_3;
  puVar3[5] = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)*param_1,0x104,puVar3);
  return;
}
