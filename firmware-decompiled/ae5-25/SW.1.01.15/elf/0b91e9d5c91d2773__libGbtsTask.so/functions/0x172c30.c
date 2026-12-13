// 功能：功能未能确认；可见分配内存的操作。
// 名称：FUN_00172c30
// 地址：0x172c30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00172c30(int param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined1 *)CsrPmemAlloc(0x13);
  puVar4 = (undefined1 *)(param_1 + -1);
  *puVar3 = 0x30;
  puVar3[2] = 0x13;
  puVar3[1] = 0;
  puVar5 = puVar3;
  do {
    puVar5[3] = 0;
    puVar6 = puVar5 + 2;
    puVar4 = puVar4 + 1;
    puVar5[4] = *puVar4;
    iVar2 = __stack_chk_guard;
    puVar5 = puVar6;
  } while (puVar6 != puVar3 + 0x10);
  *param_2 = 0x13;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
