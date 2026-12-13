// 功能：功能未能确认；可见对 do_sigaltstack_constprop_0 的调用。
// 名称：sys_sigaltstack
// 地址：0xc0427830
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_sigaltstack(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined1 param_5)

{
  undefined1 uStack00000000;

  do_sigaltstack_constprop_0
            (param_1,param_2,*(undefined4 *)(~(~((uint)&param_5 >> 0xd) << 0xd) - 0x1b));
  return;
}
