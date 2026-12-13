// 功能：功能未能确认；检查条件 param_1 < 0xd。
// 名称：blkid_partitions_get_name
// 地址：0x1fe68
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 blkid_partitions_get_name(uint param_1,undefined4 *param_2)

{
  if (param_1 < 0xd) {
    *param_2 = *(undefined4 *)(&DAT_0004f438)[param_1];
    return 0;
  }
  return 0xffffffff;
}
