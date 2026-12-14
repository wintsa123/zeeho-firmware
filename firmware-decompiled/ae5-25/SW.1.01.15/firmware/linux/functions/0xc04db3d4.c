// 功能：FAT get_block：计算文件块到簇的映射，必要时 fat_add_cluster 分配新簇，扩展目录/文件大小，越界报错。
// 名称：fat_get_block
// 地址：0xc04db3d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int fat_get_block(int param_1,undefined4 param_2,uint param_3,uint param_4,uint *param_5,int param_6
                 )

{
  code *pcVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  iVar6 = *(int *)(param_1 + 0x1c);
  puVar3 = *(ushort **)(iVar6 + 600);
  uVar5 = param_5[6];
  uVar4 = *(uint *)(param_1 + 0x54);
  iVar2 = fat_bmap();
  if (iVar2 != 0) {
    return iVar2;
  }
  uVar5 = uVar5 >> (uVar4 & 0xff);
  if (uStack_30 == 0 && uStack_2c == 0) {
    if (param_6 != 0) {
      uVar8 = (uint)*(byte *)(iVar6 + 0xc);
      uStack_40 = *(uint *)(param_1 + -0x40);
      uStack_3c = *(uint *)(param_1 + -0x3c);
      uVar7 = uVar8 - 0x20;
      bVar9 = -1 < (int)uVar7;
      uVar4 = uStack_40;
      if (bVar9) {
        uVar4 = uStack_3c;
      }
      if (bVar9) {
        uVar7 = (int)uVar4 >> (uVar7 & 0xff);
      }
      uVar4 = uStack_40 >> uVar8 | uStack_3c << (0x20 - uVar8 & 0xff);
      if (bVar9) {
        uVar4 = uVar4 | uVar7;
      }
      if ((int)uStack_3c >> uVar8 != param_4 || uVar4 != param_3) {
        __fat_fs_error(iVar6,1,"corrupted file size (i_pos %lld, %lld)",uStack_3c,
                       *(undefined4 *)(param_1 + -0x28),*(undefined4 *)(param_1 + -0x24),uStack_40,
                       uStack_3c);
        return -5;
      }
      uVar4 = *(uint *)(param_1 + 0x5c);
      uVar7 = uVar4 >> (uVar8 - 9 & 0xff);
      uStack_34 = (uint)*puVar3;
      bVar9 = uVar7 <= param_4;
      if (param_4 == uVar7) {
        bVar9 = (*(uint *)(param_1 + 0x58) >> (uVar8 - 9 & 0xff) | uVar4 << (0x29 - uVar8 & 0xff) |
                uVar4 >> (uVar8 - 0x29 & 0xff)) <= param_3;
      }
      uVar4 = uStack_34 - 1 & param_3;
      if (uVar4 != 0) {
        bVar9 = false;
      }
      if (bVar9) {
        iVar2 = fat_add_cluster(param_1);
        if (iVar2 != 0) {
          return iVar2;
        }
        uStack_40 = *(uint *)(param_1 + -0x40);
        uStack_3c = *(uint *)(param_1 + -0x3c);
        uVar8 = (uint)*(byte *)(iVar6 + 0xc);
        uStack_34 = (uint)*puVar3;
      }
      uStack_34 = uStack_34 - uVar4;
      if (uStack_34 <= uVar5) {
        uVar5 = uStack_34;
      }
      *(uint *)(param_1 + -0x40) = uStack_40 + (uVar5 << uVar8);
      *(uint *)(param_1 + -0x3c) = uStack_3c + CARRY4(uStack_40,uVar5 << uVar8);
      iVar2 = fat_bmap(param_1,0,param_3,param_4,&uStack_30,&uStack_34,param_6,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      if ((uStack_2c == 0 && uStack_30 == 0) || (uVar5 != uStack_34)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04db5b2);
        (*pcVar1)();
      }
      disableIRQinterrupts();
      *param_5 = *param_5 | 0x40;
      disableIRQinterrupts();
      *param_5 = *param_5 | 0x20;
      uVar4 = *(uint *)(iVar6 + 0x6c);
      param_5[4] = uStack_30;
      param_5[5] = uStack_2c;
      param_5[8] = uVar4;
      param_5[6] = *(uint *)(iVar6 + 0x10);
      param_5[6] = uVar5 << *(sbyte *)(iVar6 + 0xc);
      return 0;
    }
  }
  else {
    disableIRQinterrupts();
    *param_5 = *param_5 | 0x20;
    uVar4 = *(uint *)(iVar6 + 0x6c);
    param_5[4] = uStack_30;
    param_5[5] = uStack_2c;
    param_5[8] = uVar4;
    if (uStack_34 <= uVar5) {
      uVar5 = uStack_34;
    }
    param_5[6] = *(uint *)(iVar6 + 0x10);
  }
  param_5[6] = uVar5 << *(sbyte *)(iVar6 + 0xc);
  return 0;
}
