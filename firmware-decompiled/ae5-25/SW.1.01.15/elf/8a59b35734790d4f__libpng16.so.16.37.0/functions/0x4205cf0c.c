// 功能：功能未能确认；检查条件 param_1[1] != 1。
// 名称：png_image_begin_read_from_stdio
// 地址：0x4205cf0c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
png_image_begin_read_from_stdio
          (undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_1[1] != 1) {
    uVar1 = FUN_42057878(param_1,"png_image_begin_read_from_stdio: incorrect PNG_IMAGE_VERSION",
                         param_3,param_4);
    return uVar1;
  }
  if (param_2 == 0) {
    uVar1 = FUN_42057878(param_1,"png_image_begin_read_from_stdio: invalid argument",param_3,param_4
                        );
    return uVar1;
  }
  iVar2 = FUN_4205ccdc();
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(*(int *)*param_1 + 0x1a8) = param_2;
  uVar1 = FUN_42057f50(param_1,&LAB_4205b470_1,param_1,param_4);
  return uVar1;
}
