// 功能：通用文件写入收尾：调用 block_write_end 完成块提交，若写入超过旧 i_size 则更新 inode 大小并标记 inode 为脏，同时解锁/释放页并扩展 pagecache 页边界
// 名称：generic_write_end
// 地址：0xc04b07e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint generic_write_end(undefined4 param_1,int *param_2,uint param_3,int param_4,undefined4 param_5,
                      undefined4 param_6,int param_7,undefined4 param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int iVar12;

  iVar10 = *param_2;
  uVar8 = *(uint *)(iVar10 + 0x30);
  iVar9 = *(int *)(iVar10 + 0x34);
  iVar12 = param_7;
  uVar2 = block_write_end();
  iVar6 = *(int *)(iVar10 + 0x34);
  uVar3 = param_3 + uVar2;
  iVar4 = param_4 + (uint)CARRY4(param_3,uVar2);
  bVar11 = *(uint *)(iVar10 + 0x30) < uVar3;
  bVar11 = (int)((iVar6 - iVar4) - (uint)bVar11) < 0 !=
           (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)bVar11));
  if (bVar11) {
    *(uint *)(iVar10 + 0x30) = uVar3;
    *(int *)(iVar10 + 0x34) = iVar4;
  }
  unlock_page(param_7);
  if (*(int *)(param_7 + 0x14) << 0x1f < 0) {
    param_7 = *(int *)(param_7 + 0x14) + -1;
  }
  piVar7 = (int *)(param_7 + 0x10);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    iVar4 = *piVar7;
    bVar1 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar1);
  *piVar7 = iVar4 + -1;
  uVar5 = 0;
  if (iVar4 + -1 == 0) {
    __put_page(param_7);
    uVar5 = extraout_r1;
  }
  if ((int)((iVar9 - param_4) - (uint)(uVar8 < param_3)) < 0 !=
      (SBORROW4(iVar9,param_4) != SBORROW4(iVar9 - param_4,(uint)(uVar8 < param_3)))) {
    pagecache_isize_extended(iVar10,uVar5,uVar8,iVar9,param_3,param_4,iVar12,param_8);
  }
  if (bVar11) {
    __mark_inode_dirty(iVar10,7);
    return uVar2;
  }
  return uVar2;
}
