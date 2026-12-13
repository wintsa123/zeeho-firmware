// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xb8 处的操作。
// 名称：CsrBtCmFlushCmCacheTimeout
// 地址：0x198b94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmFlushCmCacheTimeout(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  uVar5 = 0;
  iVar2 = *(int *)(param_2 + 0xa8);
  *(undefined4 *)(param_2 + 0xb8) = 0;
  iVar1 = __stack_chk_guard;
  if (iVar2 != 0) {
    do {
      iVar6 = *(int *)(iVar2 + 0xa4);
      iVar3 = iVar2;
      do {
        *(undefined1 *)(iVar3 + 0x12) = 0;
        iVar4 = iVar3 + 0x10;
        *(undefined1 *)(iVar3 + 0x13) = 2;
        iVar3 = iVar4;
      } while (iVar4 != iVar2 + 0xa0);
      uVar5 = uVar5 + 1;
      iVar2 = iVar6;
    } while (iVar6 != 0 && uVar5 < 10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
