// 功能：功能未能确认；可见对 png_handle_as_unknown、png_warning 的调用。
// 名称：FUN_00023964
// 地址：0x23964
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00023964(int param_1,int param_2,byte param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  for (uVar2 = *(uint *)(param_2 + 0xec);
      uVar2 < (uint)(*(int *)(param_2 + 0xf0) * 0x14 + *(int *)(param_2 + 0xec));
      uVar2 = uVar2 + 0x14) {
    if ((((*(byte *)(uVar2 + 0x10) & param_3) != 0) &&
        (iVar1 = png_handle_as_unknown
                           (param_1,uVar2,*(int *)(param_2 + 0xec),*(byte *)(uVar2 + 0x10),param_4),
        iVar1 != 1)) &&
       ((((int)((uint)*(byte *)(uVar2 + 3) << 0x1a) < 0 || (iVar1 == 3)) ||
        ((iVar1 == 0 && (*(int *)(param_1 + 0x39c) == 3)))))) {
      if (*(int *)(uVar2 + 0xc) == 0) {
        png_warning(param_1,"Writing zero-length unknown chunk");
      }
      png_write_chunk(param_1,uVar2,*(undefined4 *)(uVar2 + 8),*(undefined4 *)(uVar2 + 0xc));
    }
  }
  return;
}
