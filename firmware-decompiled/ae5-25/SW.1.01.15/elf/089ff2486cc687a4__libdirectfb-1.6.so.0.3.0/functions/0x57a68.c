// 功能：功能未能确认；可见对 fusion_skirmish_prevail、dfb_surface_deallocate_buffers 的调用。
// 名称：dfb_surface_destroy
// 地址：0x57a68
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_destroy(int param_1)

{
  int iVar1;

  iVar1 = fusion_skirmish_prevail(param_1 + 0xac);
  if (iVar1 == 0) {
    dfb_surface_deallocate_buffers(param_1);
    *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) | 1;
    fusion_skirmish_dismiss(param_1 + 0xac);
    return 0;
  }
  return 0x192fa3be;
}
