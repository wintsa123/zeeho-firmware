// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02e01d2a
// 地址：0x2e01d2a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e01d2a(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = (**(code **)*param_1)(param_1[1],param_3,param_2,*(code **)*param_1);
  return iVar1 * (uint)(-1 < iVar1);
}
