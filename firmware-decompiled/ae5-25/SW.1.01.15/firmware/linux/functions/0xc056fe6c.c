// 功能：功能未能确认；可见对 vunmap_page_range_part_0、__vunmap 的调用。
// 名称：_DestoryKernelVirtualMapping
// 地址：0xc056fe6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void _DestoryKernelVirtualMapping
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  uStack_8 = param_4;
  if ((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0x1fff00) != 0) {
                    /* WARNING: Subroutine does not return */
    vunmap_page_range_part_0();
  }
  if (param_1 == 0) {
    return;
  }
  __vunmap();
  return;
}
