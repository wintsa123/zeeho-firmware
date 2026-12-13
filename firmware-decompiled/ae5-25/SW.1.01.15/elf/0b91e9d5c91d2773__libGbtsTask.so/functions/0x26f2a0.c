// 功能：功能未能确认；可见分配内存的操作。
// 名称：MCB_RetryCidFifoPush
// 地址：0x26f2a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MCB_RetryCidFifoPush(undefined2 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined4 *)mcb._132_4_;
  if (mcb._132_4_ == 0) {
    puVar3 = (undefined4 *)(mcb + 0x84);
  }
  else {
    for (; (undefined4 *)*puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
    }
  }
  puVar2 = (undefined1 *)CsrPmemAlloc(8);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  *(undefined2 *)(puVar2 + 4) = param_1;
  *puVar3 = puVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
