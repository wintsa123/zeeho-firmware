// 功能：功能未能确认；可见对 gckOS_GetPhysicalAddress、gckOS_GetBaseAddress 的调用。
// 名称：gckHARDWARE_WaitLink
// 地址：0xc057c748
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_WaitLink
              (int param_1,undefined4 *param_2,int param_3,uint *param_4,undefined4 *param_5,
              undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  int iStack_24;
  uint auStack_20 [2];

  if (param_2 == (undefined4 *)0x0 && param_4 == (uint *)0x0) {
    return -1;
  }
  uVar2 = (param_3 + 0x17U & 0xfffffff8) - param_3;
  if (param_2 != (undefined4 *)0x0) {
    if (*param_4 < uVar2) {
      return -0xb;
    }
    iVar1 = gckOS_GetPhysicalAddress(*(undefined4 *)(param_1 + 8),param_2,auStack_20);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0xb8) == 0) {
      iVar1 = gckOS_GetBaseAddress(*(undefined4 *)(param_1 + 8),&iStack_24);
      if (iVar1 < 0) {
        return iVar1;
      }
      auStack_20[0] = auStack_20[0] - iStack_24;
      if (*(int *)(param_1 + 0xb8) == 0) {
        auStack_20[0] = auStack_20[0] & 0x7fffffff;
      }
    }
    *(uint *)(param_1 + 0x98) = auStack_20[0];
    param_2[2] = (uVar2 & 0x7ffff) >> 3 | 0x40000000;
    param_2[3] = auStack_20[0];
    *param_2 = 0x380000c8;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 8;
    }
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar2;
  }
  return 0;
}
