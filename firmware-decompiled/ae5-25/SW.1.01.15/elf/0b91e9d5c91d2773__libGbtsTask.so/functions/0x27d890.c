// 功能：功能未能确认。
// 名称：rfc_set_len_EA_bit
// 地址：0x27d890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_set_len_EA_bit(ushort *param_1)

{
  int iVar1;
  ushort uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = *param_1 << 1;
  if (uVar2 < 0xff) {
    *param_1 = uVar2 | 1;
  }
  else {
    *param_1 = uVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2 >= 0xff);
  }
  return;
}
