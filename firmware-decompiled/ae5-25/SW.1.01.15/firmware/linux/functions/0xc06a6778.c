// 功能：功能未能确认；可见对 __local_bh_enable_ip、dst_destroy 的调用。
// 名称：icmp6_dst_gc
// 地址：0xc06a6778
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int icmp6_dst_gc(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_10;

  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  piVar3 = (int *)&DAT_c084ec10;
  uStack_10 = in_r3;
  if (_DAT_c084ec10 == 0) {
    __local_bh_enable_ip(0xc06a67c2,0x200);
    return 0;
  }
  iVar4 = 0;
  iVar1 = _DAT_c084ec10;
  do {
    while (*(int *)(iVar1 + 0x40) == 0) {
      iVar2 = *(int *)(iVar1 + 0x50);
      *piVar3 = iVar2;
      if (*(short *)(iVar1 + 0x36) < 1) {
        if ((*(int *)(iVar1 + 0x40) != 0) || (iVar1 = dst_destroy(), iVar1 != 0)) {
          __dst_free();
        }
        iVar2 = *piVar3;
      }
      iVar1 = iVar2;
      if (iVar2 == 0) goto LAB_c06a67c2;
    }
    piVar3 = (int *)(iVar1 + 0x50);
    iVar1 = *(int *)(iVar1 + 0x50);
    iVar4 = iVar4 + 1;
  } while (iVar1 != 0);
LAB_c06a67c2:
  __local_bh_enable_ip(0xc06a67c2,0x200);
  return iVar4;
}
