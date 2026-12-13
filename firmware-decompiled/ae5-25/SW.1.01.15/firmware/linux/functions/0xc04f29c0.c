// 功能：功能未能确认；可见对 yaffs_change_obj_name、yaffs_remove_obj_from_dir 的调用。
// 名称：yaffs_generic_obj_del
// 地址：0xc04f29c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_generic_obj_del(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  iVar1 = *(int *)(param_1 + 8);
  uVar4 = *(uint *)(iVar1 + 0x20);
  if (uVar4 != 0) {
    iVar3 = 0;
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      if (param_1 == *(int *)(*(int *)(iVar1 + 0xdb4) + iVar3)) {
        *(undefined4 *)(*(int *)(iVar1 + 0xdb4) + iVar3) = 0;
        uVar4 = *(uint *)(iVar1 + 0x20);
      }
      iVar3 = iVar3 + 0x1c;
    } while (uVar2 < uVar4);
    iVar1 = *(int *)(param_1 + 8);
  }
  if ((*(int *)(iVar1 + 0x34) != 0) && (*(int *)(param_1 + 0x1c) != *(int *)(iVar1 + 0xdc0))) {
    yaffs_change_obj_name(param_1,*(int *)(iVar1 + 0xdc0),"deleted",0,0);
  }
  yaffs_remove_obj_from_dir(param_1);
  if (0 < *(int *)(param_1 + 0x28)) {
    yaffs_chunk_del_part_0(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x28),1,0x6b8);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  yaffs_free_obj(param_1);
  return 1;
}
