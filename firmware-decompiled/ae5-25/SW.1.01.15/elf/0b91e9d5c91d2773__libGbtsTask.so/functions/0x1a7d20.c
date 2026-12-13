// 功能：功能未能确认；函数体调用了 FUN_001a7ba8。
// 名称：CsrBtCmPropgateRfcExtSyncConnectEvents
// 地址：0x1a7d20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateRfcExtSyncConnectEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_3 + 0xc);
  FUN_001a7ba8(param_1,param_2,*(undefined1 *)(iVar2 + 0xac),*(undefined2 *)(iVar2 + 0xae),
               *(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),
               *(undefined1 *)(iVar2 + 200),*(undefined1 *)(iVar2 + 0xc9),
               *(undefined1 *)(iVar2 + 0xca),*(undefined1 *)(iVar2 + 0xcb),
               *(undefined2 *)(iVar2 + 0xcc),*(undefined2 *)(iVar2 + 0xce),
               *(undefined1 *)(iVar2 + 0xd0));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
