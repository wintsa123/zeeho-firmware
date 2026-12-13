// 功能：功能未能确认；可见对 static_key_slow_inc、warn_slowpath_null 的调用。
// 名称：static_key_enable
// 地址：0xc04602b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void static_key_enable(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        static_key_slow_inc();
        return;
      }
      return;
    }
    if (DAT_c083474a == '\0') {
      DAT_c083474a = 1;
      warn_slowpath_null("kernel/jump_label.c",0x55);
      return;
    }
  }
  return;
}
