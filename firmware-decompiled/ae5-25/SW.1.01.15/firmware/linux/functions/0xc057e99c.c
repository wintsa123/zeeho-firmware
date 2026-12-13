// 功能：功能未能确认；可见对 gckOS_GetBaseAddress 的调用。
// 名称：gckHARDWARE_GetBaseAddress
// 地址：0xc057e99c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckHARDWARE_GetBaseAddress(int param_1,undefined4 *param_2)

{
  uint uVar1;

  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1c) << 9 < 0) {
    *param_2 = 0;
    return 0;
  }
  uVar1 = gckOS_GetBaseAddress(*(undefined4 *)(param_1 + 8));
  return uVar1 & (int)uVar1 >> 0x1f;
}
