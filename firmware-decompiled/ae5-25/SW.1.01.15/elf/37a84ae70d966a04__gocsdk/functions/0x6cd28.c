// 功能：功能未能确认；可见对 operator_new__ 的调用。
// 名称：FUN_0006cd28
// 地址：0x6cd28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006cd28(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;

  if (param_2 < 0xfe00001) {
    uVar1 = param_2 << 3;
  }
  else {
    uVar1 = 0xffffffff;
  }
  pvVar2 = operator_new__(uVar1);
  *param_1 = pvVar2;
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  return param_1;
}
