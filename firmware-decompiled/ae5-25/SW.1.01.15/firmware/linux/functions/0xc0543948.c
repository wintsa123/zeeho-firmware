// 功能：功能未能确认；可见对 unmap_single_part_0、unmap_single 的调用。
// 名称：swiotlb_unmap_sg_attrs
// 地址：0xc0543948
// 组件：Linux
// 反编译器：Ghidra 12.2

void swiotlb_unmap_sg_attrs(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_4 == 3) {
                    /* WARNING: Subroutine does not return */
    unmap_single_part_0();
  }
  if (0 < param_3) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      unmap_single(param_1,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 8),param_4);
      param_2 = sg_next(param_2);
    } while (param_3 != iVar1);
  }
  return;
}
