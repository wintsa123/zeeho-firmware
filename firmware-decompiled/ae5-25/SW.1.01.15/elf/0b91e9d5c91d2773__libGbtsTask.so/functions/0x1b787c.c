// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：FUN_001b787c
// 地址：0x1b787c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b787c(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14,param_2,&__DT_PLTGOT);
  *puVar3 = 0x8745;
  iVar2 = __stack_chk_guard;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  *(undefined4 *)(puVar3 + 2) = *param_2;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined4 *)(puVar3 + 6) = uVar5;
  puVar3[8] = param_3;
  puVar3[9] = param_4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x104,puVar3);
  return;
}
