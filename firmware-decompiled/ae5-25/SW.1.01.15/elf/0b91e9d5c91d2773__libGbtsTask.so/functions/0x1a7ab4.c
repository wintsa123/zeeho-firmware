// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：FUN_001a7ab4
// 地址：0x1a7ab4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001a7ab4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined4 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x1c,param_2,&__DT_PLTGOT);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8737;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *(undefined1 *)(puVar3 + 6) = param_4;
  *(undefined4 *)(puVar3 + 8) = param_5;
  puVar3[10] = param_6;
  puVar3[0xb] = param_7;
  puVar3[0xc] = param_8;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104);
  return;
}
