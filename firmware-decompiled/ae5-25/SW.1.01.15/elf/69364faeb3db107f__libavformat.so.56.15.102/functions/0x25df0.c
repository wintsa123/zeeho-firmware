// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_rb64、avio_rb32、avio_rl32、avformat_new_stream、avpriv_set_pts_info，使用字符串 "num_frames: %u, num_play: %u "，并访问全局量 LAB_00025fb6，根据条件分支处理。
// 名称：FUN_00025df0
// 地址：0x25df0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00025df0(int param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;

  iVar13 = *(int *)(param_1 + 0xc);
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  lVar15 = avio_rb64(uVar9);
  if (lVar15 == -0x76afb1b8f2f5e5f6) {
    iVar3 = avio_rb32(uVar9);
    iVar4 = avio_rl32(uVar9);
    if (iVar4 == 0x52444849 && iVar3 == 0xd) {
      iVar3 = avformat_new_stream(param_1,0);
      if (iVar3 != 0) {
        avpriv_set_pts_info(iVar3,0x40,1,100000);
        iVar4 = *(int *)(iVar3 + 8);
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined4 *)(iVar4 + 0x30) = 0x41504e47;
        uVar5 = avio_rb32(uVar9);
        *(undefined4 *)(*(int *)(iVar3 + 8) + 0x78) = uVar5;
        uVar5 = avio_rb32(uVar9);
        iVar4 = *(int *)(iVar3 + 8);
        *(undefined4 *)(iVar4 + 0x7c) = uVar5;
        iVar4 = av_image_check_size(*(undefined4 *)(iVar4 + 0x78),uVar5,0,param_1);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar10 = *(int *)(iVar3 + 8);
        uVar5 = av_malloc(0x39);
        iVar4 = *(int *)(iVar3 + 8);
        *(undefined4 *)(iVar10 + 0x60) = uVar5;
        puVar7 = *(undefined1 **)(iVar4 + 0x60);
        if (puVar7 != (undefined1 *)0x0) {
          *(undefined4 *)(iVar4 + 100) = 0x19;
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[3] = 0xd;
          puVar7[2] = 0;
          iVar4 = *(int *)(*(int *)(iVar3 + 8) + 0x60);
          *(undefined1 *)(iVar4 + 6) = 0x44;
          *(undefined1 *)(iVar4 + 4) = 0x49;
          *(undefined1 *)(iVar4 + 5) = 0x48;
          *(undefined1 *)(iVar4 + 7) = 0x52;
          uVar8 = *(uint *)(*(int *)(iVar3 + 8) + 0x78);
          *(uint *)(*(int *)(*(int *)(iVar3 + 8) + 0x60) + 8) =
               uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
               uVar8 >> 0x18;
          uVar8 = *(uint *)(*(int *)(iVar3 + 8) + 0x7c);
          *(uint *)(*(int *)(*(int *)(iVar3 + 8) + 0x60) + 0xc) =
               uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
               uVar8 >> 0x18;
          iVar4 = avio_read(uVar9,*(int *)(*(int *)(iVar3 + 8) + 0x60) + 0x10,9);
          bVar2 = false;
joined_r0x00025eee:
          if (iVar4 < 0) {
LAB_00025fb6:
            iVar12 = *(int *)(iVar3 + 8);
            iVar13 = *(int *)(iVar12 + 100);
            iVar6 = iVar4;
          }
          else {
            uVar16 = avio_feof(uVar9);
            uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 != 0) goto LAB_00025fb6;
            bVar1 = false;
            if (bVar2) goto LAB_00026070;
            while (iVar4 = FUN_0002e3c4(uVar9,uVar5,8,0), -1 < iVar4) {
              do {
                iVar10 = avio_rb32(uVar9);
                if (iVar10 < 0) {
LAB_0002607e:
                  iVar12 = *(int *)(iVar3 + 8);
                  iVar13 = *(int *)(iVar12 + 100);
                  iVar6 = -0x41444e49;
                  goto LAB_00025fbc;
                }
                uVar16 = avio_rl32(uVar9);
                if ((int)uVar16 != 0x4c546361) {
                  if ((int)uVar16 == 0x4c546366) {
                    if (!bVar1) goto LAB_0002607e;
                    iVar4 = avio_seek(uVar9,(int)((ulonglong)uVar16 >> 0x20),0xfffffff8,0xffffffff,1
                                     );
                    if (-1 < iVar4) {
                      return 0;
                    }
                    goto LAB_000260f0;
                  }
                  iVar6 = avio_seek(uVar9,1,0xfffffff8,0xffffffff,1);
                  if (-1 < iVar6) {
                    iVar12 = *(int *)(iVar3 + 8);
                    iVar4 = *(int *)(iVar12 + 100);
                    if (0x7ffffff3 - iVar10 < iVar4) goto LAB_00026126;
                    iVar11 = iVar10 + 0xc + iVar4;
                    iVar6 = av_realloc(*(undefined4 *)(iVar12 + 0x60),iVar11 + 0x20);
                    if (iVar6 == 0) goto LAB_00026132;
                    *(int *)(iVar12 + 0x60) = iVar6;
                    *(int *)(iVar12 + 100) = iVar11;
                    iVar6 = avio_read(uVar9,iVar6 + iVar4,iVar10 + 0xc);
                    bVar2 = bVar1;
                    if (-1 < iVar6) goto joined_r0x00025eee;
                  }
                  iVar12 = *(int *)(iVar3 + 8);
                  iVar13 = *(int *)(iVar12 + 100);
                  goto LAB_00025fbc;
                }
                iVar4 = avio_seek(uVar9,1,0xfffffff8,0xffffffff,1);
                if (iVar4 < 0) goto LAB_000260f0;
                iVar12 = *(int *)(iVar3 + 8);
                iVar6 = *(int *)(iVar12 + 100);
                if (0x7ffffff3 - iVar10 < iVar6) {
LAB_00026126:
                  iVar6 = -0x41444e49;
                  goto LAB_00025fbe;
                }
                iVar11 = iVar10 + 0xc + iVar6;
                iVar4 = av_realloc(*(undefined4 *)(iVar12 + 0x60),iVar11 + 0x20);
                if (iVar4 == 0) {
LAB_00026132:
                  iVar12 = *(int *)(iVar3 + 8);
                  iVar13 = *(int *)(iVar12 + 100);
                  iVar6 = -0xc;
                  goto LAB_00025fbc;
                }
                *(int *)(iVar12 + 0x60) = iVar4;
                *(int *)(iVar12 + 100) = iVar11;
                iVar4 = avio_read(uVar9,iVar4 + iVar6,iVar10 + 0xc);
                if (iVar4 < 0) goto LAB_000260f0;
                if (iVar6 < 0) {
LAB_00026118:
                  iVar12 = *(int *)(iVar3 + 8);
                  iVar13 = *(int *)(iVar12 + 100);
                  goto LAB_00025fbc;
                }
                iVar4 = *(int *)(*(int *)(iVar3 + 8) + 0x60) + iVar6;
                uVar8 = *(uint *)(iVar4 + 8);
                uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                        uVar8 >> 0x18;
                *(uint *)(iVar13 + 0x24) = uVar8;
                uVar14 = *(uint *)(iVar4 + 0xc);
                uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                         (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
                *(uint *)(iVar13 + 0x28) = uVar14;
                av_log(param_1,0x30,"num_frames: %u, num_play: %u\n",uVar8,uVar14);
                uVar16 = avio_feof(uVar9);
                uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
                if ((int)uVar16 != 0) goto LAB_00026118;
LAB_00026070:
                if (*(int *)(iVar13 + 0x28) == 1) break;
                bVar1 = true;
                lVar15 = avio_size(uVar9);
                iVar6 = (int)lVar15;
                lVar17 = avio_seek(uVar9,(int)((ulonglong)lVar15 >> 0x20),0,0,1);
                if (lVar15 < 0) {
                  iVar12 = *(int *)(iVar3 + 8);
                  iVar13 = *(int *)(iVar12 + 100);
                  goto LAB_00025fbc;
                }
                if (lVar17 < 0) {
                  iVar12 = *(int *)(iVar3 + 8);
                  iVar13 = *(int *)(iVar12 + 100);
                  iVar6 = (int)lVar17;
                  goto LAB_00025fbc;
                }
                uVar16 = FUN_0002e3c4(uVar9,(int)((ulonglong)lVar17 >> 0x20),(int)(lVar15 - lVar17),
                                      (int)((ulonglong)(lVar15 - lVar17) >> 0x20));
                uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
                if ((int)uVar16 < 0) {
                  av_log(param_1,0x18,"Could not ensure seekback, will not loop\n");
                  *(undefined4 *)(iVar13 + 0x28) = 1;
                  uVar5 = extraout_r1;
                  break;
                }
              } while (*(int *)(iVar13 + 0x28) != 1);
              bVar1 = true;
            }
LAB_000260f0:
            iVar12 = *(int *)(iVar3 + 8);
            iVar13 = *(int *)(iVar12 + 100);
            iVar6 = iVar4;
          }
LAB_00025fbc:
          if (iVar13 == 0) {
            return iVar6;
          }
LAB_00025fbe:
          av_freep(iVar12 + 0x60);
          *(undefined4 *)(*(int *)(iVar3 + 8) + 100) = 0;
          return iVar6;
        }
      }
      return -0xc;
    }
  }
  return -0x41444e49;
}
