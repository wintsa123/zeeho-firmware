// 功能：功能未能确认；可见对 _find_first_bit_le、seq_printf 的调用。
// 名称：cgroup_print_ss_mask
// 地址：0xc04572a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_print_ss_mask(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;

  uStack_1c = param_2;
  iVar1 = _find_first_bit_le(&uStack_1c,7);
  if (iVar1 < 7) {
    iVar2 = (&DAT_c06d0dd4)[iVar1];
    while( true ) {
      seq_printf(param_1,"%s",*(undefined4 *)(iVar2 + 0x48));
      iVar1 = _find_next_bit_le(&uStack_1c,7,iVar1 + 1);
      if (6 < iVar1) break;
      iVar2 = (&DAT_c06d0dd4)[iVar1];
      seq_putc(param_1,0x20);
    }
    seq_putc(param_1,10);
  }
  return;
}
