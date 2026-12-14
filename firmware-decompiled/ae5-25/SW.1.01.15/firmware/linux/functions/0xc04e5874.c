// 功能：FUSE 直接 IO 传输引擎：按读写方向构造请求，锁定用户页并发送 FUSE_READ/WRITE，处理部分完成、同步/异步模式及 nowrite 区间保护，最终释放请求和页。
// 名称：fuse_direct_io
// 地址：0xc04e5874
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_direct_io(int param_1,uint *param_2,uint *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  int *piStack_70;
  int iStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_54;
  int *piStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint *puStack_34;
  int aiStack_2c [2];

  uStack_54 = param_4 & 1;
  iVar8 = *(int *)(param_1 + 0x2c);
  if (uStack_54 == 0) {
    uStack_38 = (uint)((*param_2 & 0xe) == 0);
    iStack_3c = **(int **)(iVar8 + 0x78);
    iVar8 = **(int **)(iVar8 + 0x8c);
    piStack_50 = *(int **)(iStack_3c + 0x18);
  }
  else {
    uStack_38 = 0;
    iStack_3c = **(int **)(iVar8 + 0x78);
    iVar8 = **(int **)(iVar8 + 0x8c);
    piStack_50 = *(int **)(iStack_3c + 0x1c);
  }
  piVar14 = (int *)param_2[2];
  uStack_68 = *param_3;
  uStack_64 = param_3[1];
  puStack_34 = param_3;
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = iov_iter_npages(param_2,0x20);
    uVar2 = fuse_get_req(iStack_3c,uVar1);
  }
  else {
    uVar1 = iov_iter_npages(param_2,0x20);
    uVar2 = fuse_get_req_for_background(iStack_3c,uVar1);
  }
  if (uVar2 < 0xfffff001) {
    if ((param_4 & 2) == 0) {
      uStack_60 = uStack_68 - 1;
      iStack_5c = (uStack_64 - 1) + (uint)(uStack_68 != 0);
      iVar5 = fuse_range_is_writeback
                        (iVar8,uStack_68 >> 0xc | uStack_64 << 0x14,
                         uStack_60 + (int)piVar14 >> 0xc |
                         (iStack_5c + (uint)CARRY4(uStack_60,(uint)piVar14)) * 0x100000);
      if (iVar5 != 0) {
        if (uStack_54 == 0) {
          down_write(iVar8 + 100);
          fuse_set_nowrite(iVar8);
          fuse_release_nowrite(iVar8);
          up_write(iVar8 + 100);
        }
        else {
          fuse_set_nowrite(iVar8);
          fuse_release_nowrite(iVar8);
        }
      }
    }
    if (piVar14 == (int *)0x0) {
      fuse_put_request(iStack_3c,uVar2);
      uVar15 = 0;
    }
    else {
      uVar15 = 0;
      uStack_4c = (uint)&piStack_70 & 0xffffe000;
      do {
        piVar9 = piStack_50;
        if (piVar14 <= piStack_50) {
          piVar9 = piVar14;
        }
        uStack_60 = *(int *)(*(int *)(uStack_4c + 0xc) + 0x330);
        if ((*param_2 & 2) == 0) {
          uVar3 = 0;
          piVar11 = (int *)0x0;
          if (piVar9 == (int *)0x0) {
            if (uStack_54 == 0) {
              *(byte *)(uVar2 + 0x80) = *(byte *)(uVar2 + 0x80) | 2;
              piVar11 = (int *)0x0;
LAB_c04e5af0:
              uVar6 = 0;
              piVar9 = piVar11;
              goto LAB_c04e59e4;
            }
            *(byte *)(uVar2 + 0x50) = *(byte *)(uVar2 + 0x50) | 1;
            uVar3 = 0;
LAB_c04e5b4a:
            iStack_6c = uStack_60;
            piStack_70 = piVar9;
            piVar11 = (int *)fuse_send_write(uVar2,param_1,uStack_68,uStack_64);
            uVar6 = uVar3;
            goto LAB_c04e5a7a;
          }
          do {
            uVar6 = *(uint *)(uVar2 + 0xf8);
            if (*(uint *)(uVar2 + 0xe8) <= uVar6) break;
            piStack_70 = aiStack_2c;
            uVar3 = iov_iter_get_pages(param_2,*(int *)(uVar2 + 0xe0) + uVar6 * 4,
                                       (int)piVar9 - (int)piVar11,*(uint *)(uVar2 + 0xe8) - uVar6);
            if ((int)uVar3 < 0) {
              if (uStack_54 == 0) {
                uVar6 = uVar3 & (int)uVar3 >> 0x1f;
                *(byte *)(uVar2 + 0x80) = *(byte *)(uVar2 + 0x80) | 2;
                goto LAB_c04e59e0;
              }
              *(byte *)(uVar2 + 0x50) = *(byte *)(uVar2 + 0x50) | 1;
              goto LAB_c04e5b46;
            }
            iov_iter_advance(param_2,uVar3);
            piVar11 = (int *)((int)piVar11 + uVar3);
            uVar3 = uVar3 + aiStack_2c[0];
            *(int *)(*(int *)(uVar2 + 0xe4) + *(int *)(uVar2 + 0xf8) * 8 + 4) = aiStack_2c[0];
            uVar12 = *(uint *)(uVar2 + 0xf8);
            uVar6 = uVar3 + 0xfff >> 0xc;
            uVar10 = uVar6 + uVar12;
            if (uVar12 < uVar10) {
              do {
                *(int *)(*(int *)(uVar2 + 0xe4) + uVar12 * 8) =
                     0x1000 - *(int *)(*(int *)(uVar2 + 0xe4) + uVar12 * 8 + 4);
                uVar12 = uVar12 + 1;
              } while (uVar12 != uVar10);
              uVar10 = *(int *)(uVar2 + 0xf8) + uVar6;
            }
            *(uint *)(uVar2 + 0xf8) = uVar10;
            *(uint *)(*(int *)(uVar2 + 0xe4) + (uVar10 + 0x1fffffff) * 8) =
                 *(int *)(*(int *)(uVar2 + 0xe4) + (uVar10 + 0x1fffffff) * 8) -
                 (uVar3 * -0x100000 >> 0x14);
          } while (piVar11 < piVar9);
          if (uStack_54 != 0) {
            *(byte *)(uVar2 + 0x50) = *(byte *)(uVar2 + 0x50) | 1;
            if ((int)uVar3 < 0) {
LAB_c04e5b46:
              piVar9 = piVar11;
              if (piVar11 == (int *)0x0) goto LAB_c04e5aae;
            }
            else {
              uVar3 = 0;
              piVar9 = piVar11;
            }
            goto LAB_c04e5b4a;
          }
          uVar6 = uVar3 & (int)uVar3 >> 0x1f;
          *(byte *)(uVar2 + 0x80) = *(byte *)(uVar2 + 0x80) | 2;
          if (-1 < (int)uVar3) goto LAB_c04e5af0;
LAB_c04e59e0:
          piVar9 = piVar11;
          uVar3 = uVar6;
          if (piVar11 != (int *)0x0) goto LAB_c04e59e4;
LAB_c04e5aae:
          uVar6 = uVar3;
          if (uVar2 < 0xfffff001) {
            fuse_put_request(iStack_3c,uVar2);
          }
          break;
        }
        uVar3 = param_2[1];
        iVar8 = *(int *)param_2[3];
        piVar11 = (int *)iov_iter_single_seg_count(param_2);
        if (piVar11 <= piVar9) {
          piVar9 = piVar11;
        }
        if (uStack_54 != 0) {
          *(uint *)(uVar2 + 100) = iVar8 + uVar3;
          uVar3 = 0;
          iov_iter_advance(param_2,piVar9);
          goto LAB_c04e5b4a;
        }
        *(uint *)(uVar2 + 0x8c) = iVar8 + uVar3;
        iov_iter_advance(param_2,piVar9);
        uVar6 = 0;
LAB_c04e59e4:
        iVar8 = *(int *)(param_1 + 0x2c);
        puVar4 = *(undefined4 **)(iVar8 + 0x78);
        uStack_40 = *(byte *)(uVar2 + 0x80) | 1;
        uStack_48 = puVar4[4];
        uStack_44 = puVar4[5];
        uVar13 = *puVar4;
        *(int **)(uVar2 + 0xb0) = piVar9;
        *(uint *)(uVar2 + 0xa8) = uStack_68;
        *(uint *)(uVar2 + 0xac) = uStack_64;
        *(undefined4 *)(uVar2 + 0xa0) = uStack_48;
        *(undefined4 *)(uVar2 + 0xa4) = uStack_44;
        *(undefined4 *)(uVar2 + 0xc0) = *(undefined4 *)(iVar8 + 0x1c);
        *(undefined4 *)(uVar2 + 0x2c) = 0xf;
        uVar1 = puVar4[6];
        uVar7 = puVar4[7];
        *(int **)(uVar2 + 0x88) = piVar9;
        *(undefined4 *)(uVar2 + 0x54) = 1;
        *(undefined4 *)(uVar2 + 0x38) = uVar1;
        *(undefined4 *)(uVar2 + 0x3c) = uVar7;
        *(undefined4 *)(uVar2 + 0x84) = 1;
        *(undefined4 *)(uVar2 + 0x58) = 0x28;
        *(uint *)(uVar2 + 0x5c) = uVar2 + 0xa0;
        *(char *)(uVar2 + 0x80) = (char)uStack_40;
        if (uStack_60 != 0) {
          *(uint *)(uVar2 + 0xb4) = *(uint *)(uVar2 + 0xb4) | 2;
          uVar17 = fuse_lock_owner_id(uVar13);
          *(undefined8 *)(uVar2 + 0xb8) = uVar17;
        }
        if (*(int *)(param_1 + 4) == 0) {
          fuse_request_send(uVar13,uVar2);
          piVar11 = *(int **)(uVar2 + 0x88);
        }
        else {
          piVar11 = (int *)fuse_async_req_send(uVar13,uVar2,piVar9,param_1);
        }
LAB_c04e5a7a:
        if (*(int *)(param_1 + 4) == 0) {
          fuse_release_user_pages(uVar2,uStack_38);
          uVar3 = *(uint *)(uVar2 + 0x74);
          iVar8 = iStack_3c;
        }
        else {
          uVar3 = *(uint *)(uVar2 + 0x74);
          iVar8 = iStack_3c;
        }
        iStack_3c = iVar8;
        if (uVar3 != 0) goto LAB_c04e5aae;
        if (piVar9 < piVar11) {
          if (uVar2 < 0xfffff001) {
            fuse_put_request(iVar8,uVar2);
          }
          return 0xfffffffb;
        }
        piVar14 = (int *)((int)piVar14 - (int)piVar11);
        uVar15 = uVar15 + (int)piVar11;
        bVar16 = CARRY4(uStack_68,(uint)piVar11);
        uStack_68 = uStack_68 + (int)piVar11;
        uStack_64 = uStack_64 + bVar16;
        uVar3 = uVar6;
        if ((piVar11 != piVar9) || (piVar14 == (int *)0x0)) goto LAB_c04e5aae;
        fuse_put_request(iVar8,uVar2);
        if (*(int *)(param_1 + 4) == 0) {
          uVar1 = iov_iter_npages(param_2,0x20);
          uVar2 = fuse_get_req(iStack_3c,uVar1);
        }
        else {
          uVar1 = iov_iter_npages(param_2,0x20);
          uVar2 = fuse_get_req_for_background(iVar8,uVar1);
        }
      } while (uVar2 < 0xfffff001);
      if ((int)uVar15 < 1) {
        uVar15 = uVar6;
      }
      else {
        *puStack_34 = uStack_68;
        puStack_34[1] = uStack_64;
      }
    }
  }
  else {
    uVar15 = uVar2;
  }
  return uVar15;
}
