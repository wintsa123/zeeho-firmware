// 功能：功能未能确认；可见对 gckOS_WriteMemory、gckOS_MemoryBarrier 的调用。
// 名称：gckHARDWARE_Link
// 地址：0xc057c9f8
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_Link(int param_1,int param_2,int param_3,int param_4,uint *param_5,uint *param_6,
                    int *param_7)

{
  int iVar1;
  uint uVar2;

  if (param_2 != 0 && param_5 == (uint *)0x0) {
    return -1;
  }
  if (param_2 != 0) {
    if (*param_5 < 8) {
      return -0xb;
    }
    iVar1 = gckOS_WriteMemory(*(undefined4 *)(param_1 + 8),param_2 + 4,param_3,*param_5,param_4);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = param_3;
    }
    iVar1 = gckOS_MemoryBarrier(*(undefined4 *)(param_1 + 8),param_2 + 4);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = ((param_4 + 0x3f + param_3 & 0xffffffc0U) - param_3 & 0x7ffff) >> 3 | 0x40000000;
    iVar1 = gckOS_WriteMemory(*(undefined4 *)(param_1 + 8),param_2,uVar2);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (param_6 != (uint *)0x0) {
      *param_6 = uVar2;
    }
    iVar1 = gckOS_MemoryBarrier(*(undefined4 *)(param_1 + 8),param_2);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = 8;
  }
  return 0;
}
