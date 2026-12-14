// 功能：实现 png_read_png：查询、读取或获取所需数据；调用 png_read_info、png_error、png_set_scale_16、png_set_strip_16、png_set_strip_alpha，使用字符串 "Image is too high to process with png_read_pn…"，根据条件分支处理，包含循环遍历。
// 名称：png_read_png
// 地址：0x1b8fc
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_read_png(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_1c;
  int iStack_18;

  if ((param_1 != 0) && (param_2 != 0)) {
    local_1c = param_2;
    iStack_18 = param_3;
    png_read_info();
    if (0x3fffffff < *(uint *)(param_2 + 4)) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"Image is too high to process with png_read_png()");
    }
    if (param_3 << 0x10 < 0) {
      png_set_scale_16(param_1);
    }
    if (param_3 << 0x1f < 0) {
      png_set_strip_16(param_1);
    }
    if (param_3 << 0x1e < 0) {
      png_set_strip_alpha(param_1);
    }
    if (param_3 << 0x1c < 0) {
      png_set_packswap(param_1);
    }
    if ((param_3 << 0x1b < 0) &&
       (((*(byte *)(param_1 + 0x2a0) < 8 || (*(char *)(param_1 + 0x29f) == '\x03')) ||
        (iVar1 = png_get_valid(param_1,param_2,0x10), iVar1 != 0)))) {
      png_set_expand(param_1);
    }
    if (param_3 << 0x1a < 0) {
      png_set_invert_mono(param_1);
    }
    if ((param_3 << 0x19 < 0) && (iVar1 = png_get_valid(param_1,param_2,2), iVar1 != 0)) {
      png_get_sBIT(param_1,param_2,&local_1c);
      png_set_shift(param_1,local_1c);
    }
    if (param_3 << 0x18 < 0) {
      png_set_bgr(param_1);
    }
    if (param_3 << 0x17 < 0) {
      png_set_swap_alpha(param_1);
    }
    if (param_3 << 0x16 < 0) {
      png_set_swap(param_1);
    }
    if (param_3 << 0x15 < 0) {
      png_set_invert_alpha(param_1);
    }
    if (param_3 << 0x12 < 0) {
      png_set_gray_to_rgb(param_1);
    }
    if (param_3 << 0x11 < 0) {
      png_set_expand_16(param_1);
    }
    png_set_interlace_handling(param_1);
    png_read_update_info(param_1,param_2);
    png_free_data(param_1,param_2,0x40,0);
    if (*(int *)(param_2 + 0x108) == 0) {
      puVar2 = (undefined4 *)png_malloc(param_1,*(int *)(param_2 + 4) << 2);
      puVar4 = puVar2 + *(int *)(param_2 + 4);
      *(undefined4 **)(param_2 + 0x108) = puVar2;
      for (; puVar2 != puVar4; puVar2 = puVar2 + 1) {
        *puVar2 = 0;
      }
      *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x40;
      for (iVar1 = 0; iVar1 < *(int *)(param_2 + 4); iVar1 = iVar1 + 1) {
        uVar3 = png_get_rowbytes(param_1,param_2);
        iVar5 = *(int *)(param_2 + 0x108);
        uVar3 = png_malloc(param_1,uVar3);
        *(undefined4 *)(iVar5 + iVar1 * 4) = uVar3;
      }
    }
    png_read_image(param_1,*(undefined4 *)(param_2 + 0x108));
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000;
    png_read_end(param_1,param_2);
  }
  return;
}
