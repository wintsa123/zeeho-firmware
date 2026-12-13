// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：att_connect_ind
// 地址：0x27bce8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_connect_ind(undefined2 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
                    undefined2 param_5)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18,param_2,&__DT_PLTGOT);
  puVar3 = memset(__s,0,0x18);
  puVar3[1] = param_1;
  *puVar3 = 0x986;
  iVar2 = __stack_chk_guard;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  *(undefined4 *)(puVar3 + 2) = *param_2;
  *(undefined4 *)(puVar3 + 4) = uVar4;
  *(undefined4 *)(puVar3 + 6) = uVar5;
  puVar3[8] = param_3;
  puVar3[9] = param_4;
  puVar3[10] = param_5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut();
  return;
}
