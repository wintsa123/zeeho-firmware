// 功能：功能未能确认；可见对 blk_recount_segments 的调用。
// 名称：bio_phys_segments
// 地址：0xc0516c18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bio_phys_segments(undefined4 param_1,int param_2)

{
  if ((int)((uint)*(ushort *)(param_2 + 0x10) << 0x1e) < 0) {
    return *(undefined4 *)(param_2 + 0x30);
  }
  blk_recount_segments();
  return *(undefined4 *)(param_2 + 0x30);
}
