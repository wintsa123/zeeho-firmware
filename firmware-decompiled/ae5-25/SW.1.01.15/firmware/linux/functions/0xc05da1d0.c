// 功能：功能未能确认；检查条件 *param_2 == 0x102。
// 名称：ean_setup
// 地址：0xc05da1d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ean_setup(undefined4 param_1,short *param_2)

{
  undefined4 uVar1;

  if (*param_2 == 0x102) {
    uVar1 = 0xffffffa1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
