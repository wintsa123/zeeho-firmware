// 功能：功能未能确认；可见对 vfp_panic_constprop_0、vfp_raise_sigfpe 的调用。
// 名称：vfp_raise_exceptions
// 地址：0xc0409d44
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_raise_exceptions(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0xfffffeff) {
    vfp_panic_constprop_0(param_2,param_4);
    iVar1 = 0;
  }
  else {
    if ((param_1 & 0xf0000000) != 0) {
      param_3 = param_3 & 0xfffffff;
    }
    param_3 = param_3 | param_1;
    iVar1 = 0;
    if ((param_1 & 2) != 0) {
      if ((param_3 & 0x200) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 0x30003;
      }
    }
    if (((int)(param_1 << 0x1b) < 0) && ((param_3 & 0x1000) != 0)) {
      iVar1 = 0x30006;
    }
    if (((int)(param_1 << 0x1c) < 0) && ((param_3 & 0x800) != 0)) {
      iVar1 = 0x30005;
    }
    if (((int)(param_1 << 0x1d) < 0) && ((int)(param_3 << 0x15) < 0)) {
      if ((int)(param_1 << 0x1f) < 0) {
        iVar1 = 0x30004;
        if ((param_3 & 0x100) != 0) {
          iVar1 = 0x30007;
        }
      }
      else {
        iVar1 = 0x30004;
      }
    }
    else {
      if (((int)(param_1 << 0x1f) < 0) && ((int)(param_3 << 0x17) < 0)) {
        vfp_raise_sigfpe(0x30007);
        return;
      }
      if (iVar1 == 0) {
        return;
      }
    }
  }
  vfp_raise_sigfpe(iVar1,param_4);
  return;
}
