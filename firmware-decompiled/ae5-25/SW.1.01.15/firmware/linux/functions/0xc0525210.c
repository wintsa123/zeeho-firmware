// 功能：功能未能确认；块设备的释放路径（blk_free_devt），调用 blk_free_devt_part_0。
// 名称：blk_free_devt
// 地址：0xc0525210
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_free_devt(uint param_1)

{
  if ((param_1 == 0) || (param_1 >> 0x14 != 0x103)) {
    return;
  }
  blk_free_devt_part_0();
  return;
}
