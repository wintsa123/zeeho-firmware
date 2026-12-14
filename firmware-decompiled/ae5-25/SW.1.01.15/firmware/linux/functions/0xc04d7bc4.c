// 功能：分配新目录簇并初始化：fat_alloc_clusters 取簇，读入目录块并清零，写入 "." 和 ".." 目录项（带时间戳），失败释放簇。
// 名称：fat_alloc_new_dir
// 地址：0xc04d7bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat_alloc_new_dir(int param_1,undefined4 param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  byte bVar13;
  uint in_cpsr;
  undefined1 uStack_51;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  uint uStack_4c;
  uint *apuStack_48 [9];

  iVar5 = *(int *)(param_1 + 0x1c);
  puVar6 = *(ushort **)(iVar5 + 600);
  uVar2 = fat_alloc_clusters(param_1,&uStack_4c,1);
  if (uVar2 != 0) {
    return uVar2;
  }
  lVar1 = (ulonglong)(uStack_4c - 2) * (ulonglong)(uint)*puVar6;
  uVar2 = (uint)lVar1;
  iVar7 = uVar2 + *(uint *)(puVar6 + 0xc);
  iVar8 = (uint)*puVar6 * (((int)uStack_4c >> 0x1f) + -1 + (uint)(1 < uStack_4c)) +
          (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar2,*(uint *)(puVar6 + 0xc));
  apuStack_48[0] =
       (uint *)__getblk_gfp(*(undefined4 *)(iVar5 + 0x6c),*(undefined4 *)(iVar5 + 0x10),iVar7,iVar8,
                            *(undefined4 *)(iVar5 + 0x10),8);
  if (apuStack_48[0] == (uint *)0x0) {
    uVar2 = 0xfffffff4;
  }
  else {
    fat_time_unix2fat(puVar6,param_2,&uStack_4e,&uStack_50,&uStack_51);
    puVar4 = (undefined4 *)apuStack_48[0][7];
    disableIRQinterrupts();
    uVar2 = *apuStack_48[0];
    *apuStack_48[0] = uVar2 | 4;
    bVar13 = (in_cpsr >> 0x1b & 1) != 0;
    if ((int)(uVar2 << 0x1d) < 0) {
      __lock_buffer();
    }
    *(undefined1 *)((int)puVar4 + 0x2b) = 0x10;
    *(undefined1 *)((int)puVar4 + 0xb) = 0x10;
    *puVar4 = 0x2020202e;
    puVar4[1] = 0x20202020;
    *(undefined1 *)((int)puVar4 + 10) = 0x20;
    *(undefined2 *)((int)puVar4 + 0x36) = uStack_4e;
    *(undefined2 *)((int)puVar4 + 0x16) = uStack_4e;
    *(undefined2 *)(puVar4 + 0xe) = uStack_50;
    *(undefined2 *)(puVar4 + 6) = uStack_50;
    *(undefined2 *)(puVar4 + 2) = 0x2020;
    puVar4[8] = 0x20202e2e;
    puVar4[9] = 0x20202020;
    *(undefined2 *)(puVar4 + 10) = 0x2020;
    *(undefined1 *)((int)puVar4 + 0x2a) = 0x20;
    *(undefined1 *)(puVar4 + 0xb) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    uVar2 = (byte)puVar6[0x3c] & 0x10;
    if (((byte)puVar6[0x3c] & 0x10) == 0) {
      *(char *)((int)puVar4 + 0x2d) = (char)uVar2;
      *(short *)((int)puVar4 + 0x2e) = (short)uVar2;
      puVar4[0xc] = uVar2;
      *(char *)((int)puVar4 + 0xd) = (char)uVar2;
      *(short *)((int)puVar4 + 0xe) = (short)uVar2;
      puVar4[4] = uVar2;
    }
    else {
      *(undefined2 *)((int)puVar4 + 0x2e) = uStack_4e;
      *(undefined2 *)((int)puVar4 + 0xe) = uStack_4e;
      *(undefined2 *)(puVar4 + 0xc) = uStack_50;
      *(undefined2 *)((int)puVar4 + 0x32) = uStack_50;
      *(undefined2 *)(puVar4 + 4) = uStack_50;
      *(undefined2 *)((int)puVar4 + 0x12) = uStack_50;
      *(undefined1 *)((int)puVar4 + 0x2d) = uStack_51;
      *(undefined1 *)((int)puVar4 + 0xd) = uStack_51;
    }
    *(short *)((int)puVar4 + 0x1a) = (short)uStack_4c;
    *(short *)(puVar4 + 5) = (short)(uStack_4c >> 0x10);
    uVar3 = *(undefined4 *)(param_1 + -0x34);
    puVar4[0xf] = 0;
    puVar4[7] = 0;
    *(short *)((int)puVar4 + 0x3a) = (short)uVar3;
    *(short *)(puVar4 + 0xd) = (short)((uint)uVar3 >> 0x10);
    uVar2 = *(uint *)(iVar5 + 0x10);
    cVar11 = 0x3f < uVar2;
    cVar12 = SBORROW4(uVar2,0x40);
    cVar9 = (int)(uVar2 - 0x40) < 0;
    cVar10 = uVar2 == 0x40;
    if (!(bool)cVar10) {
      __memzero(puVar4 + 0x10);
    }
    disableIRQinterrupts();
    *apuStack_48[0] = *apuStack_48[0] | 1;
    unlock_buffer(apuStack_48[0],
                  (uint)(byte)(cVar9 << 4 | cVar10 << 3 | cVar11 << 2 | cVar12 << 1 | bVar13) <<
                  0x1b);
    mark_buffer_dirty_inode(apuStack_48[0],param_1);
    uVar2 = fat_zeroed_cluster_constprop_0(param_1,1,iVar7,iVar8,1,apuStack_48);
    if (uVar2 == 0) {
      return uStack_4c;
    }
  }
  fat_free_clusters(param_1,uStack_4c);
  return uVar2;
}
