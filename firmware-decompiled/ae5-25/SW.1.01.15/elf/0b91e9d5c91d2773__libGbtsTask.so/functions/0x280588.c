// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 0x40 处的操作。
// 名称：rfc_configure_rx_credits
// 地址：0x280588
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_configure_rx_credits(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;

  *(undefined2 *)(*(int *)(param_1 + 8) + 0x44) =
       *(undefined2 *)(*(int *)(*(int *)(param_1 + 8) + 0x4c) + 6);
  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 8);
  uVar1 = *(ushort *)(*(int *)(iVar4 + 0x4c) + 6);
  if (uVar1 < 8) {
    *(undefined2 *)(iVar4 + 0x40) = 0;
    uVar3 = *(undefined1 *)(*(int *)(*(int *)(param_1 + 8) + 0x4c) + 6);
  }
  else {
    uVar3 = 7;
    *(ushort *)(iVar4 + 0x40) = uVar1 - 7;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
