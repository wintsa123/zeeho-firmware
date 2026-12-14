// 功能：实现 rfc_configure_rx_credits：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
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
