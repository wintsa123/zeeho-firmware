// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtAvrcpCtChangePathCfmBuild
// 地址：0x16f5cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtChangePathCfmBuild(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar3 + 1) = param_1;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x820e;
  puVar3[4] = 0x800a;
  puVar3[5] = 0x11;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
