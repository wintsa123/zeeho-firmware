// 功能：功能未能确认；可见释放内存的操作。
// 名称：FUN_000fbfb0
// 地址：0xfbfb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fbfb0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar4 = *(undefined4 **)(param_1 + 0x20);
  while (iVar2 = __stack_chk_guard, puVar4 != (undefined4 *)0x0) {
    uVar3 = *puVar4;
    puVar4 = (undefined4 *)puVar4[0x10];
    CsrPmemFree(uVar3);
    CsrPmemFree(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 **)(param_1 + 0x20) = puVar4;
    *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + -1;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
