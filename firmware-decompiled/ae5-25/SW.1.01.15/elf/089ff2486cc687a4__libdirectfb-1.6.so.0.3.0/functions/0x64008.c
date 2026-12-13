// 功能：功能未能确认；可见对 CoreSurface_SetAlphaRamp 的调用。
// 名称：FUN_00064008
// 地址：0x64008
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00064008(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    uVar1 = 0x192fa3ac;
  }
  else {
    if (*(int *)(*param_1 + 0x68) == 0) {
      return 0x192fa3bd;
    }
    CoreSurface_SetAlphaRamp();
    uVar1 = 0;
  }
  return uVar1;
}
