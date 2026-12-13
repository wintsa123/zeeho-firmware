// 功能：功能未能确认；可见对 yaffs_verify_obj_part_0 的调用。
// 名称：yaffs_verify_obj
// 地址：0xc04fa9b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_obj(int param_1)

{
  if ((param_1 == 0) || ((int)((uint)*(byte *)(param_1 + 1) << 0x1d) < 0)) {
    return;
  }
  yaffs_verify_obj_part_0();
  return;
}
