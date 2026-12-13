// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtAvrcpCtAddToNowPlayingCfmBuild
// 地址：0x16f9e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtAddToNowPlayingCfmBuild(undefined1 param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar2 + 1) = param_1;
  *(undefined1 *)((int)puVar2 + 3) = param_2;
  *puVar2 = 0x8212;
  uVar4 = *param_3;
  uVar3 = param_3[1];
  bVar5 = iVar1 != __stack_chk_guard;
  puVar2[6] = 0x800a;
  *(undefined4 *)(puVar2 + 2) = uVar4;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  puVar2[7] = 0x11;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
