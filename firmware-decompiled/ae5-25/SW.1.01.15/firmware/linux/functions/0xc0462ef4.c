// 功能：O_DIRECT 写路径：等待并 invalidate 目标页缓存范围，调用文件系统 direct_IO 回写数据，推进 iocb 位置与字节数，必要时标记 inode 为脏。
// 名称：generic_file_direct_write
// 地址：0xc0462ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint generic_file_direct_write(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar5 = param_1[2];
  iVar6 = param_1[3];
  puVar4 = *(undefined4 **)(*param_1 + 0x8c);
  iVar8 = uVar5 + param_2[2];
  uVar7 = iVar8 - 1;
  puVar3 = (ushort *)*puVar4;
  iVar8 = iVar6 + (uint)CARRY4(uVar5,param_2[2]) + -1 + (uint)(iVar8 != 0);
  uVar1 = filemap_write_and_wait_range(puVar4,puVar3,uVar5,iVar6,uVar7,iVar8);
  if (uVar1 == 0) {
    uVar7 = uVar7 >> 0xc | iVar8 * 0x100000;
    if (puVar4[8] != 0) {
      uVar2 = invalidate_inode_pages2_range(puVar4,uVar5 >> 0xc | iVar6 << 0x14,uVar7);
      uVar1 = 0;
      if (uVar2 != 0xfffffff0) {
        uVar1 = uVar2;
      }
      if (uVar2 != 0) {
        return uVar1;
      }
    }
    uStack_40 = *param_2;
    uStack_3c = param_2[1];
    uStack_38 = param_2[2];
    uStack_34 = param_2[3];
    uStack_30 = param_2[4];
    uStack_2c = param_2[5];
    uVar1 = (**(code **)(puVar4[0xb] + 0x2c))(param_1,&uStack_40);
    if (puVar4[8] != 0) {
      invalidate_inode_pages2_range(puVar4,uVar5 >> 0xc | iVar6 << 0x14,uVar7);
    }
    if (0 < (int)uVar1) {
      iov_iter_advance(param_2,uVar1);
      uVar7 = uVar5 + uVar1;
      iVar6 = iVar6 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
      iVar8 = *(int *)(puVar3 + 0x1a);
      if (((int)((iVar8 - iVar6) - (uint)(*(uint *)(puVar3 + 0x18) < uVar7)) < 0 !=
           (SBORROW4(iVar8,iVar6) !=
           SBORROW4(iVar8 - iVar6,(uint)(*(uint *)(puVar3 + 0x18) < uVar7)))) &&
         ((*puVar3 & 0xf000) != 0x6000)) {
        *(uint *)(puVar3 + 0x18) = uVar7;
        *(int *)(puVar3 + 0x1a) = iVar6;
        __mark_inode_dirty(puVar3,7);
      }
      param_1[2] = uVar7;
      param_1[3] = iVar6;
      return uVar1;
    }
  }
  return uVar1;
}
