// 功能：确保对象头细节已加载：若未加载且对象头 chunk 有效，则读取对象头 chunk、进行端序转换、加载属性/名称/符号链接别名，成功后清除未加载标志。
// 名称：yaffs_check_obj_details_loaded
// 地址：0xc04f1bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_check_obj_details_loaded(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_58 [72];

  if (param_1 == 0) {
    return;
  }
  if (((int)((uint)*(byte *)(param_1 + 1) << 0x1f) < 0) && (0 < *(int *)(param_1 + 0x28))) {
    uVar4 = *(undefined4 *)(param_1 + 8);
    iVar1 = yaffs_get_temp_buffer(uVar4);
    iVar2 = yaffs_rd_chunk_tags_nand(uVar4,*(undefined4 *)(param_1 + 0x28),iVar1,auStack_58);
    if (iVar2 != 0) {
      yaffs_do_endian_oh(uVar4,iVar1);
      *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) & 0xfe;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x10c);
      yaffs_load_attribs(param_1,iVar1);
      yaffs_set_obj_name(param_1,iVar1 + 10);
      if (*(int *)(param_1 + 100) == 2) {
        uVar3 = yaffs_clone_str(iVar1 + 300);
        *(undefined4 *)(param_1 + 0x68) = uVar3;
      }
      yaffs_release_temp_buffer(uVar4,iVar1);
      return;
    }
  }
  return;
}
