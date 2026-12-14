// 功能：按 bio 映射方式撤销用户空间映射：若 bio 标记为用户映射则调用 bio_unmap_user，否则调用 bio_uncopy_user 解除拷贝，返回结果。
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
