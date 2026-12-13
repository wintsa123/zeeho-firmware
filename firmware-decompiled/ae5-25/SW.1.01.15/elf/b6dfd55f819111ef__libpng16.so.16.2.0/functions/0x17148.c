// 功能：功能未能确认；函数体调用了 FUN_00017790。
// 名称：png_image_free
// 地址：0x17148
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_image_free(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) && (*(int *)(iVar1 + 8) == 0)) {
    FUN_00017790(param_1,0x14a2d,param_1,iVar1,param_4);
    *param_1 = 0;
  }
  return;
}
