// 功能：功能未能确认；可见对 mlock_fixup、_cond_resched 的调用。
// 名称：apply_mlockall_flags
// 地址：0xc047d900
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 apply_mlockall_flags(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint auStack_20 [3];
  int aiStack_14 [2];

  uVar2 = (uint)auStack_20 & 0xffffe000;
  aiStack_14[0] = 0;
  iVar3 = *(int *)(*(int *)(uVar2 + 0xc) + 0x178);
  *(uint *)(iVar3 + 0x6c) = *(uint *)(iVar3 + 0x6c) & 0xfff7dfff;
  if ((int)(param_1 << 0x1e) < 0) {
    iVar3 = *(int *)(*(int *)(uVar2 + 0xc) + 0x178);
    *(uint *)(iVar3 + 0x6c) = *(uint *)(iVar3 + 0x6c) | 0x2000;
    if ((int)(param_1 << 0x1d) < 0) {
      iVar3 = *(int *)(*(int *)(uVar2 + 0xc) + 0x178);
      *(uint *)(iVar3 + 0x6c) = *(uint *)(iVar3 + 0x6c) | 0x80000;
      if (-1 < (int)(param_1 << 0x1f)) {
        return 0;
      }
      uVar4 = 0x82000;
    }
    else {
      if (-1 < (int)(param_1 << 0x1f)) {
        return 0;
      }
      uVar4 = 0x2000;
    }
  }
  else {
    uVar4 = 0;
    if ((param_1 & 1) != 0) {
      if ((param_1 & 4) == 0) {
        uVar4 = 0x2000;
      }
      else {
        uVar4 = 0x82000;
      }
    }
  }
  puVar1 = (undefined4 *)**(int **)(*(int *)(uVar2 + 0xc) + 0x178);
  while (puVar1 != (undefined4 *)0x0) {
    auStack_20[0] = puVar1[10] & 0xfff7dfff | uVar4;
    mlock_fixup(puVar1,aiStack_14,*puVar1,puVar1[1]);
    _cond_resched();
    puVar1 = *(undefined4 **)(aiStack_14[0] + 8);
  }
  return 0;
}
