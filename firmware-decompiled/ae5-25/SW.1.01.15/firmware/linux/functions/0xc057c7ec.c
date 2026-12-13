// 功能：功能未能确认；可见对 gckOS_MemoryBarrier、gckOS_GetPhysicalAddress 的调用。
// 名称：gckHARDWARE_End
// 地址：0xc057c7ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_End(int param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  int iStack_1c;
  uint auStack_18 [2];

  if (param_2 != (undefined4 *)0x0 && param_3 == (uint *)0x0) {
    return -1;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (*param_3 < 8) {
      return -0xb;
    }
    *param_2 = 0x10000000;
    param_2[1] = *(undefined4 *)(param_1 + 0x658);
    iVar1 = gckOS_MemoryBarrier(*(undefined4 *)(param_1 + 8));
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = gckOS_GetPhysicalAddress(*(undefined4 *)(param_1 + 8),param_2,auStack_18);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0xb8) == 0) {
      iVar1 = gckOS_GetBaseAddress(*(undefined4 *)(param_1 + 8),&iStack_1c);
      if (iVar1 < 0) {
        return iVar1;
      }
      auStack_18[0] = auStack_18[0] - iStack_1c;
      if (*(int *)(param_1 + 0xb8) == 0) {
        *(uint *)(param_1 + 0x9c) = auStack_18[0] & 0x7fffffff;
        goto LAB_c057c83e;
      }
    }
    *(uint *)(param_1 + 0x9c) = auStack_18[0];
  }
LAB_c057c83e:
  if (param_3 != (uint *)0x0) {
    *param_3 = 8;
  }
  return 0;
}
