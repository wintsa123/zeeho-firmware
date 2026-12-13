// 功能：功能未能确认；可见对 remove_vm_area、vunmap_page_range_part_0 的调用。
// 名称：free_vm_area
// 地址：0xc0483af8
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_vm_area(int param_1)

{
  int iVar1;

  iVar1 = remove_vm_area(*(undefined4 *)(param_1 + 4));
  if (param_1 != iVar1) {
                    /* WARNING: Subroutine does not return */
    vunmap_page_range_part_0();
  }
  kfree();
  return;
}
