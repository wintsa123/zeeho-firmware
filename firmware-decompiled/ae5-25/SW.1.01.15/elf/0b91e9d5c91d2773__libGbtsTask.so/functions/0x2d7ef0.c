// 功能：实现 CsrBtGattConnFsmPrivateCentralDone：处理相关业务逻辑；调用 CsrCmnListElementRemove、FUN_002d54d0、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattConnFsmPrivateCentralDone
// 地址：0x2d7ef0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralDone(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *param_1;
  *(ushort *)(*(int *)(iVar2 + 4) + 0x54) = *(ushort *)(*(int *)(iVar2 + 4) + 0x54) & 0xfefe;
  CsrCmnListElementRemove(iVar2 + 0x40);
  FUN_002d54d0(iVar2,0x10000);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
