// 功能：功能未能确认；YAFFS的设置路径（yaffs_set_obj_name），调用 __memzero、yaffs_fix_null_name_part_0、yaffs_calc_name_sum_part_0。
// 名称：yaffs_set_obj_name
// 地址：0xc04f13ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_set_obj_name(int param_1,char *param_2)

{
  undefined2 uVar1;
  size_t sVar2;
  char *__string;

  __string = (char *)(param_1 + 0x38);
  __memzero(__string,0x10);
  if (param_2 == (char *)0x0) {
LAB_c04f13ea:
    *(undefined2 *)(param_1 + 4) = 0;
    return;
  }
  if (*param_2 == '\0') {
    sVar2 = strnlen(__string,0xff);
    if (sVar2 == 0) {
      yaffs_fix_null_name_part_0(param_1,__string,0xf);
    }
    if (__string == (char *)0x0) goto LAB_c04f13ea;
    param_2 = __string;
  }
  else {
    sVar2 = strnlen(param_2,0x10);
    if (sVar2 != 0x10) {
      strcpy(__string,param_2);
    }
  }
  uVar1 = yaffs_calc_name_sum_part_0(param_2);
  *(undefined2 *)(param_1 + 4) = uVar1;
  return;
}
