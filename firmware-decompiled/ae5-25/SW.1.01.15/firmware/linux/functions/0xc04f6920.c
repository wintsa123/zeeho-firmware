// 功能：读取 YAFFS1 chunk 数据与 tags：调用 yaffs_rd_chunk_nand 读数据，检查标签有效性（擦除检查），做端序转换与 tags ECC 校验，解出对象号、chunkId、chunkId 高位及有效标志。
// 名称：yaffs_tags_compat_rd
// 地址：0xc04f6920
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 yaffs_tags_compat_rd(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  iStack_3c = 0;
  if (_DAT_c0845d88 == 0) {
    _DAT_c0845d8c = 0xffffffff;
    _DAT_c0845d90 = 0xffffffff;
    _DAT_c0845d94 = -1;
    _DAT_c0845d98 = -1;
    _DAT_c0845d88 = 1;
  }
  iVar1 = yaffs_rd_chunk_nand(param_1,param_2,param_3,&uStack_28,&iStack_3c,1);
  uVar3 = 0;
  if (iVar1 != 0) {
    if (param_4 != (int *)0x0) {
      uVar2 = __sw_hweight8(uStack_24 & 0xff);
      iVar1 = 0;
      param_4[6] = (uint)(uVar2 < 7);
      uVar2 = _DAT_c0845d8c;
      param_4[4] = iStack_3c;
      param_4[5] = 0;
      if ((((uVar2 != uStack_28) || (_DAT_c0845d90 != uStack_24)) || (_DAT_c0845d94 != uStack_20))
         || (_DAT_c0845d98 != iStack_1c)) {
        iVar1 = 1;
      }
      *param_4 = iVar1;
      if (iVar1 != 0) {
        uStack_30 = uStack_28;
        uStack_2c = CONCAT13((undefined1)iStack_1c,
                             CONCAT12(uStack_20._3_1_,(short)(uStack_24 >> 0x10)));
        yaffs_do_endian_u32(param_1,&uStack_30);
        yaffs_do_endian_u32(param_1,&uStack_2c);
        uStack_38 = uStack_30;
        uStack_34 = uStack_2c;
        iVar1 = yaffs_check_tags_ecc(&uStack_38);
        if (iVar1 < 1) {
          if (iVar1 != 0) {
            *(int *)(param_1 + 0xe78) = *(int *)(param_1 + 0xe78) + 1;
          }
        }
        else {
          *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
        }
        param_4[1] = uStack_34 & 0x3ffff;
        param_4[2] = uStack_38 & 0xfffff;
        param_4[3] = uStack_38 >> 0x16;
        if (0x3ff < *(uint *)(param_1 + 0xc0)) {
          param_4[3] = uStack_38 >> 0x16 | (uStack_34 >> 0x1e) << 10;
        }
        param_4[7] = (uStack_38 >> 0x10 & 0x3f) >> 4;
        return 1;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}
