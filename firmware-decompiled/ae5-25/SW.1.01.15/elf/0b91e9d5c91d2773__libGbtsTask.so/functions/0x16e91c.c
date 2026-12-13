// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtAvrcpCtPassThroughCfmBuild
// 地址：0x16e91c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPassThroughCfmBuild(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(10);
  *(undefined1 *)(puVar3 + 1) = param_1;
  *(undefined1 *)((int)puVar3 + 3) = param_2;
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = param_3;
  *puVar3 = 0x8209;
  puVar3[3] = 0x800a;
  puVar3[4] = 0x11;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
