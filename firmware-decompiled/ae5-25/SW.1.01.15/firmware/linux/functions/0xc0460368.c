// 功能：static key 递减入口：先检查 jump_label_init 是否执行（未执行则告警），再调用 __static_key_slow_dec 完成计数递减。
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
