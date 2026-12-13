// 功能：功能未能确认；块设备的撤销映射路径（__blk_rq_unmap_user），调用 bio_unmap_user、bio_uncopy_user。
// 名称：__blk_rq_unmap_user
// 地址：0xc051e47c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __blk_rq_unmap_user(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x1b) < 0) {
    bio_unmap_user();
    return 0;
  }
  uVar1 = bio_uncopy_user();
  return uVar1;
}
