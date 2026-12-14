// 功能：YAFFS1 写 chunk 标签：构造 16 字节 OOB（对象号、chunkId、序列号、状态字节、溢出字节），对数据计算 ECC 写入 spare 并按需做端序转换，最后调用写 OOB 回调。
// 名称：yaffs_tags_compat_wr
// 地址：0xc04f66fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_tags_compat_wr(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  _uStack_34 = 0xffffffff;
  uStack_38 = 0xffffffff;
  uStack_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  if (*(int *)(param_4 + 0x18) == 0) {
    uVar3 = *(uint *)(param_1 + 0xc0);
    uVar7 = *(uint *)(param_4 + 0xc);
    bVar8 = 0x3ff < uVar3;
    uVar5 = *(uint *)(param_4 + 4);
    uVar6 = *(uint *)(param_4 + 8);
    if (bVar8) {
      uVar3 = (uVar7 & 0xfff) >> 10;
    }
    if (!bVar8) {
      uVar3 = 3;
    }
    uVar4 = *(uint *)(param_4 + 0x1c);
    if (*(int *)(param_1 + 0x28) == 0 && param_3 != 0) {
      uStack_44 = *(uint *)(param_4 + 0x1c);
      yaffs_ecc_calc(param_3,&uStack_30);
      yaffs_ecc_calc(param_3 + 0x100,(int)&uStack_2c + 1);
      uVar4 = uStack_44;
    }
    uVar5 = uVar5 & 0x3ffff;
    pbVar1 = (byte *)((int)&uStack_44 + 3);
    uStack_3c = uVar5 | uVar3 << 0x1e;
    uStack_40 = (uVar4 & 3) << 0x14 | uVar6 & 0xfffff | uVar7 << 0x16;
    uVar6 = 8;
    uVar3 = 0;
    do {
      pbVar1 = pbVar1 + 1;
      uVar7 = uVar6 - 8;
      bVar2 = 1;
      do {
        uVar7 = uVar7 + 1;
        if ((*pbVar1 & bVar2) != 0) {
          uVar3 = uVar3 ^ uVar7;
        }
        bVar2 = bVar2 << 1;
      } while (uVar6 != uVar7);
      uVar6 = uVar6 + 8;
    } while (uVar6 != 0x48);
    uStack_3c._2_2_ = (ushort)(uStack_3c >> 0x10);
    uStack_3c = CONCAT22(uStack_3c._2_2_ | (ushort)((uVar3 & 0xfff) << 2),(short)uVar5);
    yaffs_do_endian_u32(param_1,&uStack_40);
    yaffs_do_endian_u32(param_1,&uStack_3c);
    uStack_38 = uStack_40;
    _uStack_34 = CONCAT13(uStack_3c._1_1_,CONCAT12((undefined1)uStack_3c,uStack_34));
    uStack_30 = CONCAT13(uStack_3c._2_1_,(undefined3)uStack_30);
    uStack_2c = CONCAT31(uStack_2c._1_3_,uStack_3c._3_1_);
  }
  else {
    _uStack_34 = 0xffffff00;
  }
  (**(code **)(param_1 + 0x80))
            (param_1,param_2,param_3,*(undefined4 *)(param_1 + 0xc0),&uStack_38,0x10);
  return;
}
