// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmEirInitData
// 地址：0x19ad20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmEirInitData(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x108) == 0) {
    puVar2 = (undefined4 *)CsrPmemAlloc(0x28);
    *puVar2 = 0;
    puVar2[6] = 0;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    puVar2[4] = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    puVar2[1] = 0;
    *(undefined2 *)(puVar2 + 7) = 0;
    puVar2[8] = 0;
    *(undefined1 *)(puVar2 + 9) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    *(undefined4 **)(param_1 + 0x108) = puVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
