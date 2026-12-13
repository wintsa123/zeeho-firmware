// 功能：功能未能确认；可见对 filemap_write_and_wait_range、down_write 的调用。
// 名称：__generic_file_fsync
// 地址：0xc04aa864
// 组件：Linux
// 反编译器：Ghidra 12.2

int __generic_file_fsync(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int in_stack_00000008;

  iVar4 = **(int **)(param_1 + 0x8c);
  iVar1 = filemap_write_and_wait_range(*(undefined4 *)(iVar4 + 0x20));
  if (iVar1 != 0) {
    return iVar1;
  }
  down_write(iVar4 + 100);
  iVar1 = sync_mapping_buffers(*(undefined4 *)(iVar4 + 0x20));
  uVar3 = *(uint *)(iVar4 + 0x60);
  if (((uVar3 & 0x807) != 0) &&
     (((in_stack_00000008 == 0 || (uVar3 = uVar3 << 0x1e, (int)uVar3 < 0)) &&
      (iVar2 = sync_inode_metadata(iVar4,1,in_stack_00000008,uVar3,in_stack_00000000,
                                   in_stack_00000004), iVar1 == 0)))) {
    iVar1 = iVar2;
  }
  up_write(iVar4 + 100);
  return iVar1;
}
