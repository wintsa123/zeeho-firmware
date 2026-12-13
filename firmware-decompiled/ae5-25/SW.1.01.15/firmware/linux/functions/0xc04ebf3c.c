// 功能：功能未能确认；可见对 ovl_dir_read_merged 的调用。
// 名称：ovl_check_empty_dir
// 地址：0xc04ebf3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_check_empty_dir(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = ovl_dir_read_merged();
  if (iVar1 == 0) {
    for (piVar2 = (int *)*param_2; param_2 != piVar2; piVar2 = (int *)*piVar2) {
      if ((*(char *)(piVar2 + 6) == '\0') &&
         ((*(char *)((int)piVar2 + 0x19) != '.' ||
          ((piVar2[-4] != 1 && ((piVar2[-4] != 2 || (*(char *)((int)piVar2 + 0x1a) != '.')))))))) {
        return -0x27;
      }
    }
  }
  return iVar1;
}
