// 功能：功能未能确认；YAFFS的获取路径（yaffs_get_obj_name），调用 yaffs_check_obj_details_loaded、__memzero、yaffs_get_temp_buffer。
// 名称：yaffs_get_obj_name
// 地址：0xc04f2730
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_get_obj_name(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  int iVar3;

  if (param_3 == 0) {
    yaffs_check_obj_details_loaded(param_1);
    iVar2 = *(int *)(param_1 + 0x30);
  }
  else {
    __memzero(param_2,param_3,param_3,param_4,param_4);
    yaffs_check_obj_details_loaded(param_1);
    iVar2 = *(int *)(param_1 + 0x30);
  }
  if (iVar2 == 2) {
    strncpy(param_2,"lost+found",param_3 - 1);
  }
  else if (*(char *)(param_1 + 0x38) == '\0') {
    if (0 < *(int *)(param_1 + 0x28)) {
      iVar2 = yaffs_get_temp_buffer(*(undefined4 *)(param_1 + 8));
      iVar3 = *(int *)(param_1 + 8);
      if (*(int *)(iVar3 + 0xc0) != 0) {
        __memzero();
        iVar3 = *(int *)(param_1 + 8);
      }
      if (0 < *(int *)(param_1 + 0x28)) {
        iVar3 = yaffs_rd_chunk_tags_nand(iVar3,*(int *)(param_1 + 0x28),iVar2,0);
        if (iVar3 == 1) {
          strncpy(param_2,(char *)(iVar2 + 10),param_3 - 1);
        }
        iVar3 = *(int *)(param_1 + 8);
      }
      yaffs_release_temp_buffer(iVar3,iVar2);
    }
  }
  else {
    strcpy(param_2,(char *)(param_1 + 0x38));
  }
  sVar1 = strnlen(param_2,0xff);
  if (sVar1 == 0) {
    yaffs_fix_null_name_part_0(param_1,param_2,param_3);
    strnlen(param_2,0xff);
    return;
  }
  return;
}
