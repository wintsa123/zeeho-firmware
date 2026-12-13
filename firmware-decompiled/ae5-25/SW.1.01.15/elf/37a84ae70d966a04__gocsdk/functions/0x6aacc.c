// 功能：功能未能确认；可见对 operator_new__ 的调用。
// 名称：FUN_0006aacc
// 地址：0x6aacc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006aacc(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;

  param_1[2] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  puVar3 = param_1 + 4;
  do {
    puVar4 = puVar3 + 2;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar4;
  } while (puVar4 != param_1 + 0x9e);
  if (param_2 < 0x1fc00001) {
    uVar1 = param_2 << 2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  pvVar2 = operator_new__(uVar1);
  param_1[0x9e] = pvVar2;
  pvVar2 = operator_new__(uVar1);
  param_1[0x9f] = pvVar2;
  param_1[0xa2] = param_2;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa3] = 0;
  return param_1;
}
