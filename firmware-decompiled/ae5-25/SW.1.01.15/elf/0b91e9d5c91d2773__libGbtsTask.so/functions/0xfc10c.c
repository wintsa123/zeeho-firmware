// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strcmp、CsrPmemAlloc、CsrStrDup、__stack_chk_fail，操作全局量 LAB_000fc144，根据条件分支处理，包含循环遍历。
// 名称：FUN_000fc10c
// 地址：0xfc10c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fc10c(int param_1,char *param_2,undefined4 param_3,undefined1 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  for (puVar4 = *(undefined4 **)(param_1 + 0x20); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)puVar4[0x10]) {
    iVar3 = strcmp(param_2,(char *)*puVar4);
    if (iVar3 == 0) goto LAB_000fc144;
  }
  puVar4 = (undefined4 *)CsrPmemAlloc(0x44);
  puVar4[1] = param_3;
  *(undefined1 *)(puVar4 + 2) = param_4;
  if (param_5 != (undefined4 *)0x0) {
    uVar2 = CsrStrDup(*param_5);
    puVar4[3] = uVar2;
    uVar2 = CsrStrDup(param_5[1]);
    puVar4[4] = uVar2;
    uVar2 = CsrStrDup(param_5[2]);
    puVar4[5] = uVar2;
    uVar2 = CsrStrDup(param_5[3]);
    puVar4[6] = uVar2;
    uVar2 = CsrStrDup(param_5[4]);
    puVar4[7] = uVar2;
    uVar2 = CsrStrDup(param_5[5]);
    puVar4[8] = uVar2;
    uVar2 = CsrStrDup(param_5[6]);
    puVar4[9] = uVar2;
    uVar2 = CsrStrDup(param_5[7]);
    puVar4[10] = uVar2;
    uVar2 = CsrStrDup(param_5[8]);
    puVar4[0xb] = uVar2;
    uVar2 = CsrStrDup(param_5[10]);
    puVar4[0xd] = uVar2;
    uVar2 = CsrStrDup(param_5[0xc]);
    puVar4[0xf] = uVar2;
  }
  uVar2 = CsrStrDup(param_2);
  iVar3 = *(int *)(param_1 + 0x20);
  *puVar4 = uVar2;
  puVar4[0x10] = 0;
  if (iVar3 == 0) {
    *(undefined4 **)(param_1 + 0x20) = puVar4;
    *(undefined4 **)(param_1 + 0x24) = puVar4;
  }
  else {
    *(undefined4 **)(*(int *)(param_1 + 0x24) + 0x40) = puVar4;
    *(undefined4 **)(param_1 + 0x24) = puVar4;
  }
  *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + 1;
LAB_000fc144:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
