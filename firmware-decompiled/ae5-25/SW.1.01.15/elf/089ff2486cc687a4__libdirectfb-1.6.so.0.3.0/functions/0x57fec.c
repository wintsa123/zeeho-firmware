// 功能：实现 dfb_surface_clear_buffers：清理、释放相关资源或注销对象；调用 fusion_skirmish_prevail、dfb_gfx_clear、fusion_skirmish_dismiss，根据条件分支处理，读写参数对象字段，返回处理结果。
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
