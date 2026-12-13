// 功能：功能未能确认；可见对 do_tkill 的调用。
// 名称：sys_tgkill
// 地址：0xc04275bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_tgkill(int param_1,int param_2)

{
  undefined4 uVar1;

  if (0 < param_1) {
    param_1 = param_2;
  }
  if (param_1 < 1) {
    return 0xffffffea;
  }
  uVar1 = do_tkill();
  return uVar1;
}
