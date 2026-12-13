// 功能：功能未能确认；可见对 _Unwind_GetTextRelBase、_Unwind_GetRegionStart 的调用。
// 名称：FUN_00235794
// 地址：0x235794
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00235794(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  param_1 = param_1 & 0x70;
  if (param_1 == 0x20) {
    uVar1 = _Unwind_GetTextRelBase(param_2);
    return uVar1;
  }
  if (param_1 < 0x21) {
    if (param_1 == 0) {
      return 0;
    }
    if (param_1 == 0x10) {
      return 0;
    }
  }
  else {
    if (param_1 == 0x40) {
      uVar1 = _Unwind_GetRegionStart(param_2);
      return uVar1;
    }
    if (param_1 == 0x50) {
      return 0;
    }
    if (param_1 == 0x30) {
      uVar1 = _Unwind_GetDataRelBase(param_2);
      return uVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
