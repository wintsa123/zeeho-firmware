// 功能：功能未能确认；可见对 fusion_skirmish_prevail、dfb_gfx_clear 的调用。
// 名称：dfb_surface_clear_buffers
// 地址：0x57fec
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_clear_buffers(int param_1)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x1c8) == 0) {
    return 0x192fa3c9;
  }
  iVar1 = fusion_skirmish_prevail(param_1 + 0xac);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  dfb_gfx_clear(param_1,0);
  uVar2 = *(uint *)(param_1 + 0xe0);
  if ((uVar2 & 0x210) != 0) {
    dfb_gfx_clear(param_1,1);
    uVar2 = *(uint *)(param_1 + 0xe0);
  }
  if ((int)(uVar2 << 0x16) < 0) {
    dfb_gfx_clear(param_1,2);
  }
  fusion_skirmish_dismiss(param_1 + 0xac);
  return 0;
}
