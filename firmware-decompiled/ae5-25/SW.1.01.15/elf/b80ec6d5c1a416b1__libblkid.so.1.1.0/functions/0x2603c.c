// 功能：功能未能确认。
// 名称：blkid_superblocks_get_name
// 地址：0x2603c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_superblocks_get_name(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (0x3d < param_1) {
    return 0xffffffff;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(&DAT_0004f46c)[param_1];
  }
  if (param_3 == (undefined4 *)0x0) {
    return 0;
  }
  *param_3 = *(undefined4 *)((&DAT_0004f46c)[param_1] + 4);
  return 0;
}
