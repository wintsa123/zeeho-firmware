// 功能：功能未能确认；可见对 dfb_surface_allocation_decouple 的调用。
// 名称：dfb_surface_buffer_deallocate
// 地址：0x599a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_buffer_deallocate(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xe0) + -1;
  if ((-1 < iVar1) && (*(int *)(param_1 + 0xe0) != 0)) {
    while (*(int *)(param_1 + 0xdc) != 0) {
      if (*(int *)(*(int *)(param_1 + 0xdc) + iVar1 * 4) == 0) {
        return 0;
      }
      dfb_surface_allocation_decouple();
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = iVar1 + -1;
      if (*(int *)(param_1 + 0xe0) == 0) {
        return 0;
      }
    }
  }
  return 0;
}
