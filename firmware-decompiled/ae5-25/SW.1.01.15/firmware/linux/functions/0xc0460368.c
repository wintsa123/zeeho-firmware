// 功能：功能未能确认；可见对 warn_slowpath_fmt、__static_key_slow_dec 的调用。
// 名称：static_key_slow_dec
// 地址：0xc0460368
// 组件：Linux
// 反编译器：Ghidra 12.2

void static_key_slow_dec(undefined4 param_1)

{
  if (DAT_c0800808 == '\0') {
    warn_slowpath_fmt("kernel/jump_label.c",0xad,"%s used before call to jump_label_init",
                      "static_key_slow_dec");
    __static_key_slow_dec(param_1,0);
    return;
  }
  __static_key_slow_dec(param_1,0);
  return;
}
