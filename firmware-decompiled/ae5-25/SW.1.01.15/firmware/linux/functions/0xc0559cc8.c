// 功能：功能未能确认。
// 名称：__sysrq_get_key_op
// 地址：0xc0559cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __sysrq_get_key_op(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 0x30;
  if (9 < uVar1) {
    if (0x19 < param_1 - 0x61U) {
      return 0;
    }
    uVar1 = param_1 - 0x57;
  }
  return (&DAT_c081d9c4)[uVar1];
}
