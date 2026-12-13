// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtAvrcpCtPasCurrentCfmBuild
// 地址：0x16e758
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPasCurrentCfmBuild(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar3 + 1) = param_1;
  *(undefined1 *)((int)puVar3 + 3) = 0;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8207;
  puVar3[4] = 0x800a;
  puVar3[5] = 0x11;
  *(undefined4 *)(puVar3 + 2) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
