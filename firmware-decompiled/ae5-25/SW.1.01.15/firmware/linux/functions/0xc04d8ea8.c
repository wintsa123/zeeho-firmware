// 功能：连续扩展文件：generic_cont_expand_simple 扩展映射，更新 mtime 和 ctime，写回 inode 并等待数据与缓冲写完成。
// 名称：fat_cont_expand
// 地址：0xc04d8ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_cont_expand(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar6 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x30);
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  iVar1 = generic_cont_expand_simple();
  if (iVar1 == 0) {
    current_time(&uStack_30,param_1);
    *(undefined4 *)(param_1 + 0x40) = uStack_30;
    *(undefined4 *)(param_1 + 0x44) = uStack_2c;
    *(undefined4 *)(param_1 + 0x48) = uStack_30;
    *(undefined4 *)(param_1 + 0x4c) = uStack_2c;
    __mark_inode_dirty(param_1,7);
    if ((*(int *)(*(int *)(param_1 + 0x1c) + 0x34) << 0x1b < 0) ||
       (*(int *)(param_1 + 0xc) << 0x1f < 0)) {
      iVar3 = param_4 + -1 + (uint)(param_3 != 0);
      iVar2 = filemap_fdatawrite_range(uVar6,extraout_r1,uVar4,uVar5,param_3 + -1,iVar3);
      iVar1 = sync_mapping_buffers(uVar6);
      if (iVar2 != 0) {
        write_inode_now(param_1,1);
        return iVar2;
      }
      uVar7 = write_inode_now(param_1,1);
      if ((iVar1 == 0) && (iVar1 = (int)uVar7, (int)uVar7 == 0)) {
        iVar1 = filemap_fdatawait_range
                          (uVar6,(int)((ulonglong)uVar7 >> 0x20),uVar4,uVar5,param_3 + -1,iVar3);
        return iVar1;
      }
    }
  }
  return iVar1;
}
