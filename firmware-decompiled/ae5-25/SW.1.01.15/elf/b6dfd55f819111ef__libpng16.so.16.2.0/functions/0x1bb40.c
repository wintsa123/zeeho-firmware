// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x1a8 处的操作。
// 名称：png_image_begin_read_from_memory
// 地址：0x1bb40
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_image_begin_read_from_memory(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_1[1] == 1) {
    if ((param_2 != 0) && (param_3 != 0)) {
      iVar1 = FUN_0001b842();
      if (iVar1 == 0) {
        return 0;
      }
      piVar4 = (int *)*param_1;
      piVar4[3] = param_2;
      piVar4[4] = param_3;
      iVar1 = *piVar4;
      *(int **)(iVar1 + 0x1a8) = param_1;
      *(undefined4 *)(iVar1 + 0x1a4) = 0x191db;
      uVar2 = FUN_00017790(param_1,&LAB_0001a47c_1,param_1);
      return uVar2;
    }
    pcVar3 = "png_image_begin_read_from_memory: invalid argument";
  }
  else {
    pcVar3 = "png_image_begin_read_from_memory: incorrect PNG_IMAGE_VERSION";
  }
  uVar2 = FUN_00017168(param_1,pcVar3);
  return uVar2;
}
