// 功能：功能未能确认；可见对 do_sigaltstack_constprop_0 的调用。
// 名称：restore_altstack
// 地址：0xc0427844
// 组件：Linux
// 反编译器：Ghidra 12.2

int restore_altstack(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;

  uStack_8 = param_4;
  iVar1 = do_sigaltstack_constprop_0
                    (param_1,0,*(undefined4 *)(~(~((uint)&uStack_8 >> 0xd) << 0xd) - 0x1b));
  if (iVar1 != -0xe) {
    iVar1 = 0;
  }
  return iVar1;
}
