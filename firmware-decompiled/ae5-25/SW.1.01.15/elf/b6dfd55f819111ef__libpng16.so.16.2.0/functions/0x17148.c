// 功能：实现 png_image_free：清理、释放相关资源或注销对象；调用 FUN_00017790，根据条件分支处理，读写参数对象字段。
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
