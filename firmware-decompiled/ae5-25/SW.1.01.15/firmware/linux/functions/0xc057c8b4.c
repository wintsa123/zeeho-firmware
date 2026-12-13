// 功能：功能未能确认；可见对 gckOS_MemoryBarrier、gckOS_AtomSetMask 的调用。
// 名称：gckHARDWARE_Event
// 地址：0xc057c8b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckHARDWARE_Event(int param_1,undefined4 *param_2,uint param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (0x1f < param_3 || param_2 != (undefined4 *)0x0 && param_5 == (uint *)0x0) {
    return -1;
  }
  if (*(int *)(param_1 + 0x80) == 0 || param_4 != 4) {
    uVar3 = 8;
  }
  else {
    uVar3 = 0x20;
  }
  if (param_2 != (undefined4 *)0x0) {
    if (*param_5 < uVar3) {
      return -0xb;
    }
    if (param_4 == 0) {
      uVar2 = 0x20;
    }
    else {
      if (param_4 != 4) {
        return -1;
      }
      uVar2 = 0x40;
    }
    *param_2 = 0x8010e01;
    param_2[1] = uVar2 | param_3;
    iVar1 = gckOS_MemoryBarrier(*(undefined4 *)(param_1 + 8),param_2 + 1);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (uVar3 != 8) {
      param_2[2] = 0x8050100;
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
    }
    if (param_3 < 0x1d) {
      gckOS_AtomSetMask(*(undefined4 *)(param_1 + 0x5f4),1 << (param_3 & 0xff));
    }
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar3;
  }
  return 0;
}
