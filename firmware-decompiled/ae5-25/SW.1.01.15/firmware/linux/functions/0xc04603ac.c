// 功能：功能未能确认；可见对 warn_slowpath_null、static_key_slow_dec 的调用。
// 名称：static_key_disable
// 地址：0xc04603ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void static_key_disable(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        return;
      }
    }
    else if (DAT_c083474b == '\0') {
      DAT_c083474b = '\x01';
      warn_slowpath_null("kernel/jump_label.c",0x60);
    }
  }
  static_key_slow_dec(param_1);
  return;
}
