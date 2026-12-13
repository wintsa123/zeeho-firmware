// 功能：功能未能确认；可见对 png_error 的调用。
// 名称：FUN_42058cb8
// 地址：0x42058cb8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_42058cb8(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = param_2;
  }
  if ((param_3 != 0 && param_2 != 0) && -1 < (int)uVar1) {
    if ((int)((ulonglong)param_3 * (ulonglong)param_2 >> 0x20) == 0) {
      uVar2 = FUN_42058ca0(param_1,param_2 * param_3);
      return uVar2;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  png_error(param_1,"internal error: array alloc");
}
