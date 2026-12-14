// 功能：实现 png_read_image：查询、读取或获取所需数据；调用 png_warning、png_set_interlace_handling、png_start_read_image、png_read_row，使用字符串 "Interlace handling should be turned on when u…"，根据条件分支处理，包含循环遍历。
// 名称：png_read_image
// 地址：0x4205c784
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_read_image(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c0) << 0x19 < 0) {
    if ((*(char *)(param_1 + 0x294) != '\0') && (-1 < *(int *)(param_1 + 0x1c4) << 0x1e)) {
      png_warning(param_1,"Interlace handling should be turned on when using png_read_image");
      *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
    }
    iVar1 = png_set_interlace_handling(param_1);
  }
  else {
    iVar1 = png_set_interlace_handling();
    png_start_read_image(param_1);
  }
  iVar4 = *(int *)(param_1 + 0x24c);
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      iVar2 = 0;
      puVar3 = param_2;
      if (iVar4 != 0) {
        do {
          iVar2 = iVar2 + 1;
          png_read_row(param_1,*puVar3,0);
          puVar3 = puVar3 + 1;
        } while (iVar4 != iVar2);
      }
      iVar5 = iVar5 + 1;
    } while (iVar1 != iVar5);
  }
  return;
}
