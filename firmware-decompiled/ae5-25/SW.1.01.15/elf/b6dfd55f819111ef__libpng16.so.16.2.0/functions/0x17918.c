// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：png_get_pixel_aspect_ratio_fixed
// 地址：0x17918
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

int png_get_pixel_aspect_ratio_fixed(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_c;
  undefined4 uStack_8;

  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    if ((*(uint *)(param_2 + 8) & 0x80) == 0) {
      return 0;
    }
    iVar2 = *(int *)(param_2 + 0xc0);
    if ((((iVar2 != 0) && (iVar1 = *(int *)(param_2 + 0xc4), iVar1 != 0)) && (-1 < iVar2)) &&
       (-1 < iVar1)) {
      local_c = param_2;
      uStack_8 = param_3;
      iVar2 = FUN_00015ff0(&local_c,iVar1,100000,iVar2,param_1);
      if (iVar2 == 0) {
        return 0;
      }
      return local_c;
    }
  }
  return 0;
}
