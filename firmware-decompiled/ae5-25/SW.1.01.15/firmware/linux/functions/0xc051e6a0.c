// 功能：功能未能确认；块设备的映射路径（blk_rq_map_kern），调用 bio_map_kern、bio_copy_kern、blk_rq_append_bio。
// 名称：blk_rq_map_kern
// 地址：0xc051e6a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blk_rq_map_kern(int param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint auStack_20 [3];

  uVar3 = *(uint *)(param_2 + 0x2c) >> 0x1d;
  if (((uint)(*(int *)(param_1 + 0x2fc) * 0x200) < param_4) || (param_3 == 0 || param_4 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    uVar2 = 0x1ff;
    if (param_1 != 0) {
      uVar2 = *(uint *)(param_1 + 0x284);
    }
    if ((((uVar2 | *(uint *)(param_1 + 0x280)) & (param_3 | param_4)) == 0) &&
       ((uVar2 = *(uint *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 4), param_3 < uVar2 ||
        (uVar2 + 0x2000 <= param_3)))) {
      uVar2 = bio_map_kern();
      bVar1 = false;
    }
    else {
      auStack_20[0] = (uint)(uVar3 == 0);
      uVar2 = bio_copy_kern();
      bVar1 = true;
    }
    if (uVar2 < 0xfffff001) {
      if (uVar3 != 0) {
        *(uint *)(uVar2 + 0xc) = *(uint *)(uVar2 + 0xc) & 0x1fffffff | 0x20000000;
      }
      if (bVar1) {
        *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x800000;
      }
      uVar3 = blk_rq_append_bio(param_2,uVar2);
      if (uVar3 != 0) {
        bio_put(uVar2);
      }
    }
    else {
      uVar3 = uVar2;
    }
  }
  return uVar3;
}
