// 功能：实现 png_image_begin_read_from_file：查询、读取或获取所需数据；调用 FUN_42057878、fopen、__errno_location、strerror、FUN_4205ccdc，使用字符串 "png_image_begin_read_from_file: incorrect PNG…"，并访问全局量 LAB_4205b470_1，根据条件分支处理。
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
