// 功能：功能未能确认；可见对 gcoHAL_GetHardwareType 的调用。
// 名称：gcoOS_GetBaseAddress
// 地址：0x35b58
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_GetBaseAddress(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_14 [2];

  uVar1 = 0;
  local_14[0] = 0;
  gcoHAL_GetHardwareType(0,local_14);
  if (local_14[0] != 4) {
    uVar1 = *(undefined4 *)(DAT_00055498 + 0xc);
  }
  *param_2 = uVar1;
  return 0;
}
