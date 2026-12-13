// 功能：功能未能确认；可见对 do_rmdir、do_unlinkat 的调用。
// 名称：sys_unlinkat
// 地址：0xc049c870
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_unlinkat(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;

  if ((param_3 & 0xfffffdff) != 0) {
    return 0xffffffea;
  }
  if ((int)(param_3 << 0x16) < 0) {
    uVar1 = do_rmdir();
    return uVar1;
  }
  uVar1 = do_unlinkat();
  return uVar1;
}
