// 功能：功能未能确认；YAFFS的获取路径（yaffs_get_obj_length），调用 yaffs_check_obj_details_loaded。
// 名称：yaffs_get_obj_length
// 地址：0xc04f4c48
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong yaffs_get_obj_length(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 100);
  if ((param_1 != 0) && (iVar2 == 4)) {
    param_1 = *(int *)(param_1 + 0x68);
    yaffs_check_obj_details_loaded(param_1);
    iVar2 = *(int *)(param_1 + 100);
  }
  if (iVar2 == 1) {
    return *(ulonglong *)(param_1 + 0x68);
  }
  if (iVar2 != 2) {
    return (ulonglong)*(uint *)(*(int *)(param_1 + 8) + 0xc0);
  }
  uVar1 = 0;
  if (*(char **)(param_1 + 0x68) != (char *)0x0) {
    uVar1 = strnlen(*(char **)(param_1 + 0x68),0x9f);
  }
  return (ulonglong)uVar1;
}
