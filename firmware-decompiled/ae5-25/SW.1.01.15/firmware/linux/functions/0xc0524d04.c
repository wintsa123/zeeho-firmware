// 功能：功能未能确认；块设备的释放路径（blk_free_devt.part.0），调用 idr_remove、__local_bh_enable_ip。
// 名称：blk_free_devt.part.0
// 地址：0xc0524d04
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_free_devt_part_0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_8 & 0xffffe000) + 4) + 0x200;
  uStack_8 = param_4;
  idr_remove(&DAT_c0847f38,param_1 & 0xfffff);
  __local_bh_enable_ip(blk_free_devt_part_0,0x200);
  return;
}
