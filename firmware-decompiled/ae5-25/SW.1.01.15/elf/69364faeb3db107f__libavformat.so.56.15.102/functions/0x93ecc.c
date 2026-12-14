// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_read、avformat_new_stream、av_reduce、avpriv_set_pts_info，使用字符串 "_56"，并访问全局量 LAB_00093f94，根据条件分支处理。
// 名称：FUN_00093ecc
// 地址：0x93ecc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00093ecc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  char cVar13;
  bool bVar14;
  undefined8 local_78;
  undefined4 *local_6c;
  uint local_68;
  int iStack_64;
  undefined8 local_58;
  int local_44;
  uint local_40;
  int local_3c;
  char local_38;
  undefined1 uStack_37;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar9 = 0;
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  uVar11 = *(undefined4 *)(param_1 + 0x10);
  avio_seek(uVar11,param_2,0,0,0);
  iVar1 = avio_read(uVar11,puVar5 + 0xb,0x330);
  if (iVar1 != 0x330) {
    return 0xfffffffb;
  }
  uVar8 = (uint)*(ushort *)((int)puVar5 + 0x3a);
  uVar6 = (uint)*(ushort *)(puVar5 + 0xe);
  puVar2 = (undefined4 *)0x0;
  if (uVar6 == 0 || uVar8 == 0) {
LAB_00093f94:
    puVar5[7] = (uint)*(ushort *)(puVar5 + 0xd4);
    if (*(ushort *)(puVar5 + 0xd4) == 0) {
      local_6c = (undefined4 *)0x0;
    }
    else {
      local_6c = (undefined4 *)avformat_new_stream(param_1,0);
      if (local_6c == (undefined4 *)0x0) goto LAB_000942cc;
      iVar4 = local_6c[2];
      puVar5[1] = *local_6c;
      *(char **)(iVar4 + 0x30) = "_56";
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 8) = 1;
      iVar1 = (int)*(char *)((int)puVar5 + 0x357);
      bVar14 = -1 < iVar1;
      if (bVar14) {
        *(undefined4 *)(iVar4 + 0x1a0) = 1;
        uVar8 = 1;
      }
      else {
        iVar1 = 3;
      }
      uVar9 = (uint)bVar14;
      if (bVar14) {
        iVar1 = 4;
        uVar9 = 0;
      }
      *(int *)(iVar4 + 0x1c0) = iVar1;
      *(uint *)(iVar4 + 0x1c4) = uVar9;
      iVar1 = puVar5[7];
      if (!bVar14) {
        uVar8 = 2;
        *(undefined4 *)(iVar4 + 0x1a0) = 2;
      }
      *(int *)(iVar4 + 0x19c) = iVar1;
      local_3c = uVar8 * iVar1;
      local_40 = (uint)*(ushort *)((int)puVar5 + 0x352);
      bVar14 = (int)((uint)*(ushort *)((int)puVar5 + 0x352) << 0x10) < 0;
      *(uint *)(iVar4 + 0x1b0) = local_40;
      if (bVar14) {
        local_40 = 0x10000 - local_40;
        iVar10 = 0x10;
        *(undefined4 *)(iVar4 + 0x318) = 0x10;
      }
      else {
        iVar10 = 8;
        *(undefined4 *)(iVar4 + 0x318) = 8;
      }
      if (bVar14) {
        *(uint *)(iVar4 + 0x1b0) = local_40;
      }
      *(uint *)(iVar4 + 0x48) = uVar8 * iVar10 * iVar1;
      av_reduce(&local_40,&local_3c,local_40,(int)local_40 >> 0x1f,local_3c,local_3c >> 0x1f,
                0x7fffffff,0);
      if (puVar2 != (undefined4 *)0x0) {
        avpriv_set_pts_info(puVar2,0x21,local_40,local_3c);
      }
      avpriv_set_pts_info(local_6c,0x21,local_40,local_3c);
    }
    puVar5[2] = (uint)*(ushort *)((int)puVar5 + 0x32);
    puVar5[3] = (uint)*(ushort *)((int)puVar5 + 0x3e);
    avio_seek(uVar11,(uint)*(ushort *)((int)puVar5 + 0x3e),puVar5[0xd6],0,0);
    uVar9 = (uint)*(ushort *)(puVar5 + 0xd5);
    local_44 = 0;
    iVar1 = puVar5[2] * 6;
    puVar5[4] = 0;
    if ((uint)(puVar5[3] * puVar5[2]) < 0x4924924 - uVar9) {
      local_44 = av_malloc(iVar1);
      iVar4 = av_malloc((puVar5[3] * puVar5[2] + uVar9) * 0x38);
      puVar5[4] = iVar4;
      if (iVar4 == 0 || local_44 == 0) {
        uVar8 = 0xfffffff4;
      }
      else {
        iVar4 = avio_read(uVar11,local_44,iVar1);
        if (iVar4 == iVar1) {
          uVar8 = puVar5[2];
          iVar1 = local_44;
          if (uVar8 == 0) {
            iVar4 = 0;
          }
          else {
            uVar6 = puVar5[3];
            local_68 = 0;
            iStack_64 = 0;
            local_58 = 0;
            iVar4 = 0;
            do {
              uVar3 = *(undefined4 *)(local_68 * 6 + iVar1 + 2);
              local_78 = VectorShiftRight(CONCAT44(uVar3,uVar3),0x20);
              if (uVar6 != 0) {
                uVar7 = 0;
                do {
                  uVar8 = avio_read(uVar11,&local_38,0x10);
                  cVar13 = 0xf < uVar8;
                  if (uVar8 != 0x10) {
                    av_log(param_1,0x10,"Failed to read frame record\n");
                    uVar8 = uVar8 & (int)uVar8 >> 0x20;
                    if (cVar13 == '\0') {
                      uVar8 = 0xbebbb1b7;
                    }
                    goto LAB_00094224;
                  }
                  uVar8 = CONCAT22(uStack_34,uStack_36);
                  if (0x3fffffff < uVar8) {
                    uVar8 = 0xbebbb1b7;
                    av_log(param_1,0x10,"Invalid frame size\n");
                    goto LAB_00094224;
                  }
                  if (uVar8 != 0 || local_38 == '\x01') {
                    if (local_38 == '\x01') {
                      if (local_6c != (undefined4 *)0x0) {
                        uVar3 = puVar5[1];
                        iVar10 = iVar4 * 0x38;
                        iVar1 = puVar5[4];
                        iVar4 = iVar4 + 1;
                        iVar12 = iVar1 + iVar10;
                        *(uint *)(iVar12 + 8) = (uint)local_78;
                        *(int *)(iVar12 + 0xc) = local_78._4_4_;
                        *(undefined4 *)(iVar1 + iVar10) = uVar3;
                        *(uint *)(iVar12 + 0x10) = uVar8;
                        *(uint *)(iVar12 + 0x28) = CONCAT22(uStack_32,uStack_34);
                        *(undefined4 *)(iVar12 + 0x2c) = uStack_30;
                        *(uint *)(iVar12 + 0x24) = CONCAT22(uStack_36,CONCAT11(uStack_37,1));
                        *(undefined4 *)(iVar12 + 0x30) = uStack_2c;
                        iVar1 = puVar5[4];
                        *(uint *)(iVar1 + iVar10 + 0x18) = (uint)local_58;
                        *(int *)(iVar1 + iVar10 + 0x1c) = local_58._4_4_;
                        if ((uint)local_58 == 0 && local_58._4_4_ == 0) {
                          local_58 = VectorShiftRight(CONCAT44(uVar9 - 1,uVar9 - 1),0x20);
                        }
                        else {
                          local_58 = CONCAT44(local_58._4_4_ + (uint)(0xfffffffe < (uint)local_58),
                                              (uint)local_58 + 1);
                        }
                      }
                    }
                    else if (local_38 == '\x02') {
                      uVar3 = *puVar5;
                      iVar10 = iVar4 * 0x38;
                      iVar1 = puVar5[4];
                      iVar4 = iVar4 + 1;
                      iVar12 = iVar1 + iVar10;
                      *(uint *)(iVar12 + 8) = (uint)local_78;
                      *(int *)(iVar12 + 0xc) = local_78._4_4_;
                      *(undefined4 *)(iVar1 + iVar10) = uVar3;
                      *(uint *)(iVar12 + 0x10) = uVar8;
                      *(uint *)(iVar12 + 0x28) = CONCAT22(uStack_32,uStack_34);
                      *(undefined4 *)(iVar12 + 0x2c) = uStack_30;
                      *(uint *)(iVar12 + 0x24) = CONCAT22(uStack_36,CONCAT11(uStack_37,2));
                      *(undefined4 *)(iVar12 + 0x30) = uStack_2c;
                      iVar1 = puVar5[4];
                      *(uint *)(iVar1 + iVar10 + 0x18) = local_68;
                      *(int *)(iVar1 + iVar10 + 0x1c) = iStack_64;
                    }
                    local_78 = CONCAT44(local_78._4_4_ + (uint)CARRY4((uint)local_78,uVar8),
                                        (uint)local_78 + uVar8);
                  }
                  uVar6 = puVar5[3];
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar6);
                uVar8 = puVar5[2];
                iVar1 = local_44;
              }
              bVar14 = 0xfffffffe < local_68;
              local_68 = local_68 + 1;
              iStack_64 = iStack_64 + (uint)bVar14;
            } while (local_68 < uVar8);
          }
          av_free(iVar1);
          puVar5[5] = 0;
          puVar5[2] = iVar4;
          return 0;
        }
        uVar8 = 0xfffffffb;
      }
LAB_00094224:
      av_freep(&local_44);
      av_freep(puVar5 + 4);
    }
    else {
      uVar8 = 0xffffffff;
      av_log(param_1,0x10,"vmd->frame_count * vmd->frames_per_block too large\n");
    }
  }
  else {
    if (*(short *)(puVar5 + 0x11) == 0x7669) {
      uVar9 = (uint)(*(char *)((int)puVar5 + 0x46) == '3');
    }
    puVar5[6] = uVar9;
    puVar2 = (undefined4 *)avformat_new_stream(param_1,0);
    if (puVar2 != (undefined4 *)0x0) {
      avpriv_set_pts_info(puVar2,0x21,1,10);
      iVar1 = puVar2[2];
      iVar4 = puVar5[6];
      *puVar5 = *puVar2;
      *(undefined4 *)(iVar1 + 8) = 0;
      if (iVar4 == 0) {
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(uint *)(iVar1 + 0x78) = uVar6;
        *(uint *)(iVar1 + 0x7c) = uVar8;
        *(undefined4 *)(iVar1 + 0x30) = 0x35;
      }
      else {
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(uint *)(iVar1 + 0x78) = uVar6;
        *(uint *)(iVar1 + 0x7c) = uVar8;
        *(undefined4 *)(iVar1 + 0x30) = 0x1d;
        if (0x140 < uVar6) {
          uVar8 = (int)uVar8 >> 1;
          *(int *)(iVar1 + 0x78) = (int)uVar6 >> 1;
          *(uint *)(iVar1 + 0x7c) = uVar8;
        }
      }
      iVar1 = FUN_0009f3a4(iVar1,0x330);
      if (iVar1 == 0) {
        memcpy(*(void **)(puVar2[2] + 0x60),puVar5 + 0xb,0x330);
        goto LAB_00093f94;
      }
    }
LAB_000942cc:
    uVar8 = 0xfffffff4;
  }
  return uVar8;
}
