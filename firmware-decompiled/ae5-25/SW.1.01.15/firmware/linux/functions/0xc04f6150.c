// 功能：功能未能确认；可见对 yaffs_pack_tags2_tags_only、yaffs_ecc_calc_other 的调用。
// 名称：yaffs_pack_tags2
// 地址：0xc04f6150
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_pack_tags2(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  yaffs_pack_tags2_tags_only();
  if (param_4 == 0) {
    return;
  }
  yaffs_ecc_calc_other(param_2,0x10,param_2 + 0x10,param_4);
  return;
}
