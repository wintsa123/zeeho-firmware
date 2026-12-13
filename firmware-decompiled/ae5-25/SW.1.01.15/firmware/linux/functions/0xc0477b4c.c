// 功能：功能未能确认；可见对 __compaction_suitable、fragmentation_index 的调用。
// 名称：compaction_suitable
// 地址：0xc0477b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int compaction_suitable(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x2a0);
  iVar1 = __compaction_suitable();
  if (((3 < param_2 && iVar1 == 4) &&
      (iVar2 = fragmentation_index(param_1,param_2,extraout_r2,3 < param_2 && iVar1 == 4,uVar3),
      -1 < iVar2)) && (iVar2 < 0x1f5)) {
    iVar1 = 1;
  }
  else if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}
