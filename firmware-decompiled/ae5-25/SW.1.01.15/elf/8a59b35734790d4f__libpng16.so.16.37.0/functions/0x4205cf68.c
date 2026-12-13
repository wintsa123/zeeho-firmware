// 功能：功能未能确认；可见对 fopen、__errno_location 的调用。
// 名称：png_image_begin_read_from_file
// 地址：0x4205cf68
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
png_image_begin_read_from_file(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  FILE *__stream;
  int iVar2;
  char *pcVar3;
  int *piVar4;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[1] != 1) {
    uVar1 = FUN_42057878(param_1,"png_image_begin_read_from_file: incorrect PNG_IMAGE_VERSION",
                         param_3,param_4);
    return uVar1;
  }
  if (param_2 == (char *)0x0) {
    uVar1 = FUN_42057878(param_1,"png_image_begin_read_from_file: invalid argument",param_3,param_4)
    ;
    return uVar1;
  }
  __stream = fopen(param_2,"rb");
  if (__stream == (FILE *)0x0) {
    piVar4 = __errno_location();
    pcVar3 = strerror(*piVar4);
    uVar1 = FUN_42057878(param_1,pcVar3);
    return uVar1;
  }
  iVar2 = FUN_4205ccdc(param_1);
  if (iVar2 == 0) {
    fclose(__stream);
    return 0;
  }
  piVar4 = (int *)*param_1;
  *(FILE **)(*piVar4 + 0x1a8) = __stream;
  *(byte *)(piVar4 + 5) = *(byte *)(piVar4 + 5) | 2;
  uVar1 = FUN_42057f50(param_1,&LAB_4205b470_1,param_1,param_4);
  return uVar1;
}
