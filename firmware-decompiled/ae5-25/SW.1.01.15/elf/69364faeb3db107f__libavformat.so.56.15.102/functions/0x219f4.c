// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_read、avio_feof、avio_rl32、avio_skip、av_get_packet，操作全局量 LAB_00021a94、LAB_00021ab2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000219f4
// 地址：0x219f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000219f4(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint *puVar13;
  undefined8 uVar14;
  uint local_30;
  uint uStack_2c;

  uVar10 = *(undefined4 *)(param_1 + 0x10);
  puVar11 = *(undefined4 **)(param_1 + 0xc);
  uVar1 = uVar10;
  do {
    iVar2 = avio_read(uVar1,&local_30,8);
    uVar9 = uStack_2c;
    uVar6 = local_30;
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar14 = avio_feof(uVar10);
    uVar1 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 != 0) {
      return -5;
    }
    if (uVar6 == 0x5f646e73) {
      uVar9 = uVar9 - 8;
      uVar14 = avio_rl32(uVar10);
      avio_skip(uVar10,(int)((ulonglong)uVar14 >> 0x20),4,0);
      uVar1 = extraout_r1;
      if (((uint)uVar14 < (uint)puVar11[1]) &&
         (iVar2 = (uint)uVar14 * 0x20, 0 < *(int *)(puVar11[2] + iVar2 + 8))) {
        iVar3 = av_get_packet(*(undefined4 *)(param_1 + 0x10),param_2,uVar9);
        if (iVar3 < 0) {
          return -5;
        }
        iVar2 = iVar2 + puVar11[2];
        uVar6 = *(uint *)(iVar2 + 0x18);
        iVar12 = *(int *)(iVar2 + 0x1c);
        iVar7 = *(int *)(iVar2 + 0x10);
        *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar2 + 0xc);
        *(uint *)(param_2 + 8) = uVar6;
        *(int *)(param_2 + 0xc) = iVar12;
        if (iVar7 == 0) {
          uVar1 = FUN_000ad2d8(uVar9,*(undefined4 *)(iVar2 + 8));
          uVar5 = *(uint *)(iVar2 + 4);
          uVar9 = uVar5 & ~((int)uVar5 >> 0x20);
          if ((int)uVar5 < 0) {
            uVar9 = uVar5 + 7;
          }
          uVar9 = FUN_000ad2d8(uVar1,(int)uVar9 >> 3);
        }
        else {
          iVar7 = FUN_000ad2d8(uVar9 + *(int *)(iVar2 + 8) * -2);
          uVar9 = iVar7 << 1;
        }
        *(uint *)(iVar2 + 0x18) = uVar6 + uVar9;
        *(uint *)(iVar2 + 0x1c) = iVar12 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar6,uVar9);
        return iVar3;
      }
LAB_00021a94:
      avio_skip(uVar10,uVar1,uVar9,0);
    }
    else {
      if (uVar6 < 0x5f646e73) {
        if (uVar6 < 0x32726671) {
          if ((0x32726662 < uVar6) && ((1 << (uVar6 + 0x999d & 0xff) & 0x2041U) != 0))
          goto LAB_00021ab2;
        }
        else if (uVar6 == 0x5453494c) {
          uVar6 = puVar11[4];
          puVar11[4] = uVar6 + 1;
          puVar11[5] = puVar11[5] + (uint)(0xfffffffe < uVar6);
          avio_rl32(uVar10);
          goto LAB_00021a60;
        }
        goto LAB_00021a94;
      }
      if ((0xd < uVar6 + 0x928d999d) || ((1 << (uVar6 + 0x928d999d & 0xff) & 0x2041U) == 0))
      goto LAB_00021a94;
LAB_00021ab2:
      if ((0xfffffff7 < uVar9) || (iVar2 = av_new_packet(param_2,uVar9 + 8), iVar2 != 0)) {
        return -5;
      }
      uVar8 = puVar11[5];
      uVar4 = *puVar11;
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_2 + 8) = puVar11[4];
      *(undefined4 *)(param_2 + 0xc) = uVar8;
      *(undefined4 *)(param_2 + 0x20) = uVar4;
      uVar14 = avio_seek(uVar1,uVar4,0,0,1);
      puVar13 = *(uint **)(param_2 + 0x18);
      *(undefined8 *)(param_2 + 0x40) = uVar14;
      *puVar13 = local_30;
      puVar13[1] = uStack_2c;
      iVar2 = avio_read(*(undefined4 *)(param_1 + 0x10),*(int *)(param_2 + 0x18) + 8,uVar9);
      if (-1 < iVar2) {
        av_shrink_packet(param_2,iVar2 + 8);
        return iVar2;
      }
      av_free_packet(param_2);
    }
LAB_00021a60:
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  } while( true );
}
