// 功能：功能未能确认；YAFFS的刷新路径（yaffs_flush_file），调用 yaffs_flush_file_cache、yaffs_load_current_time、yaffs_update_oh。
// 名称：yaffs_flush_file
// 地址：0xc04f4358
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_flush_file(byte *param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;

  if ((-1 < (int)((uint)*param_1 << 0x19)) ||
     (yaffs_flush_file_cache(param_1,param_4), param_3 != 0)) {
    return 1;
  }
  if (param_2 != 0) {
    yaffs_load_current_time(param_1,0,0);
  }
  uVar1 = yaffs_update_oh(param_1,0,0,0,0,0);
  return ~uVar1 >> 0x1f;
}
