// 功能：写页请求完成收尾：从 inode 写回请求链表摘除该请求，递减全局和 bdi 的写回页计数并调用 wb_writeout_inc 更新统计。
// 名称：fuse_writepage_finish.constprop.0
// 地址：0xc04e4778
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fuse_writepage_finish_constprop_0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  byte in_Q;
  uint in_cpsr;
  uint uVar11;

  iVar2 = *(int *)(param_1 + 0x100);
  if (iVar2 == 0) {
    puVar6 = &DAT_c0818a00;
  }
  else if (*(int *)(iVar2 + 0x1c) == DAT_c08009fc) {
    I_BDEV(iVar2);
    puVar6 = (undefined *)blk_get_backing_dev_info();
  }
  else {
    puVar6 = *(undefined **)(*(int *)(iVar2 + 0x1c) + 0x70);
  }
  piVar4 = *(int **)(param_1 + 0x10c);
  iVar3 = *(int *)(param_1 + 0x108);
  *(int **)(iVar3 + 4) = piVar4;
  *piVar4 = iVar3;
  iVar3 = *(int *)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0x108) = 0x100;
  *(undefined4 *)(param_1 + 0x10c) = 0x200;
  bVar10 = iVar3 == 0;
  bVar8 = true;
  bVar9 = false;
  if (!bVar10) {
    uVar7 = 0;
    do {
      bVar1 = (iVar3 < 0) << 4 | bVar10 << 3 | bVar8 << 2 | bVar9 << 1 | in_Q;
      disableIRQinterrupts();
      iVar3 = *(int *)(puVar6 + 0x68);
      *(int *)(puVar6 + 0x68) = iVar3 + -1;
      *(uint *)(puVar6 + 0x6c) = *(int *)(puVar6 + 0x6c) + -1 + (uint)(iVar3 != 0);
      uVar11 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      HintPreloadData(0xc0834568);
      do {
        ExclusiveAccess(0xc0834568);
        bVar10 = (bool)hasExclusiveAccess(0xc0834568);
      } while (!bVar10);
      HintPreloadData(0xc08423f0);
      do {
        ExclusiveAccess(0xc08423f0);
        bVar10 = (bool)hasExclusiveAccess(0xc08423f0);
      } while (!bVar10);
      uVar7 = uVar7 + 1;
      DAT_c0834568 = DAT_c0834568 + -1;
      _DAT_c08423f0 = _DAT_c08423f0 + -1;
      wb_writeout_inc(puVar6 + 0x30,(uint)bVar1 << 0x1b);
      uVar5 = *(uint *)(param_1 + 0xf8);
      bVar8 = uVar7 <= uVar5;
      bVar9 = SBORROW4(uVar5,uVar7);
      iVar3 = uVar5 - uVar7;
      bVar10 = uVar5 == uVar7;
      in_cpsr = uVar11;
    } while (bVar8 && !bVar10);
  }
  __wake_up(iVar2 + 0x174,3,1,0);
  return;
}
