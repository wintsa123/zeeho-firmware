// 功能：功能未能确认；FUSE的写入路径（fuse_perform_write），调用 is_bad_inode、fuse_get_req、iov_iter_fault_in_readable。
// 名称：fuse_perform_write
// 地址：0xc04e51a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_perform_write(undefined4 param_1,int *param_2,int param_3,undefined4 param_4,uint param_5,
                       int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  byte in_Q;
  uint in_cpsr;
  uint uStack_80;
  int iStack_7c;
  uint uStack_6c;
  undefined4 uStack_60;
  undefined1 auStack_5c [40];
  undefined4 uStack_34;

  iVar5 = *param_2;
  uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x1c) + 600);
  iVar1 = is_bad_inode(iVar5);
  if (iVar1 == 0) {
    uVar12 = *(uint *)(param_3 + 8);
    iVar7 = *(int *)(iVar5 + 0x34);
    iVar1 = param_6 + (uint)CARRY4(param_5,uVar12);
    bVar16 = *(uint *)(iVar5 + 0x30) < param_5 + uVar12;
    uVar11 = in_cpsr;
    if ((int)((iVar7 - iVar1) - (uint)bVar16) < 0 !=
        (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)bVar16))) {
      disableIRQinterrupts();
      *(uint *)(iVar5 + 0x184) = *(uint *)(iVar5 + 0x184) | 4;
      uVar11 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      uVar12 = *(uint *)(param_3 + 8);
    }
    uStack_6c = 0;
    do {
      uVar12 = ((param_5 - 1) + uVar12 >> 0xc |
               (param_6 + -1 + (uint)(param_5 != 0) + (uint)CARRY4(param_5 - 1,uVar12)) * 0x100000)
               + (1 - (param_5 >> 0xc | param_6 << 0x14));
      if (0x1f < uVar12) {
        uVar12 = 0x20;
      }
      uVar12 = fuse_get_req(uVar6,uVar12);
      if (0xfffff000 < uVar12) goto LAB_c04e5412;
      uVar14 = 0;
      uVar15 = param_5 & 0xfff;
      iVar1 = *(int *)(*(int *)(*param_2 + 0x1c) + 600);
      uStack_80 = param_5;
      iStack_7c = param_6;
      *(byte *)(uVar12 + 0x50) = *(byte *)(uVar12 + 0x50) | 1;
      *(uint *)(*(int *)(uVar12 + 0xe4) + 4) = uVar15;
      uVar3 = *(uint *)(param_3 + 8);
      uVar8 = *(uint *)(iVar1 + 0x1c);
      do {
        uVar2 = 0x1000 - uVar15;
        if (uVar8 - uVar14 <= 0x1000 - uVar15) {
          uVar2 = uVar8 - uVar14;
        }
        if (uVar3 <= uVar2) {
          uVar2 = uVar3;
        }
LAB_c04e528c:
        iVar7 = iov_iter_fault_in_readable(param_3,uVar2);
        if (iVar7 != 0) {
          uVar3 = 0xfffffff2;
LAB_c04e5312:
          if (uVar14 == 0) goto LAB_c04e540a;
          goto LAB_c04e5316;
        }
        iVar7 = grab_cache_page_write_begin(param_2,uStack_80 >> 0xc | iStack_7c << 0x14);
        if (iVar7 == 0) {
          uVar3 = 0xfffffff4;
          goto LAB_c04e5312;
        }
        if (0 < param_2[3]) {
          flush_dcache_page();
        }
        uVar3 = iov_iter_copy_from_user_atomic(iVar7,param_3,uVar15,uVar2);
        flush_dcache_page(iVar7);
        iov_iter_advance(param_3,uVar3);
        if (uVar3 == 0) {
          unlock_page(iVar7);
          if (*(int *)(iVar7 + 0x14) << 0x1f < 0) {
            iVar7 = *(int *)(iVar7 + 0x14) + -1;
          }
          piVar9 = (int *)(iVar7 + 0x10);
          HintPreloadData(piVar9);
          do {
            ExclusiveAccess(piVar9);
            iVar4 = *piVar9;
            bVar16 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar16);
          *piVar9 = iVar4 + -1;
          if (iVar4 + -1 == 0) {
            __put_page(iVar7);
          }
          uVar3 = iov_iter_single_seg_count(param_3);
          if (uVar3 <= uVar2) {
            uVar2 = uVar3;
          }
          goto LAB_c04e528c;
        }
        iVar4 = uVar15 + uVar3;
        uVar14 = uVar14 + uVar3;
        *(int *)(*(int *)(uVar12 + 0xe0) + *(int *)(uVar12 + 0xf8) * 4) = iVar7;
        bVar16 = CARRY4(uStack_80,uVar3);
        uStack_80 = uStack_80 + uVar3;
        iStack_7c = iStack_7c + (uint)bVar16;
        if (iVar4 == 0x1000) {
          iVar4 = 0;
        }
        *(uint *)(*(int *)(uVar12 + 0xe4) + *(int *)(uVar12 + 0xf8) * 8) = uVar3;
        uVar2 = *(int *)(uVar12 + 0xf8) + 1;
        *(uint *)(uVar12 + 0xf8) = uVar2;
      } while ((((*(char *)(iVar1 + 0xb2) < '\0') && (uVar3 = *(uint *)(param_3 + 8), uVar3 != 0))
               && (uVar8 = *(uint *)(iVar1 + 0x1c), uVar14 < uVar8)) &&
              (uVar15 = 0, iVar4 == 0 && uVar2 < *(uint *)(uVar12 + 0xe8)));
      if (uVar14 != 0) {
LAB_c04e5316:
        uVar3 = uVar14;
        if (0 < (int)uVar14) {
          uVar3 = 0;
          mmioset(auStack_5c,0,0x34);
          uStack_60 = 1;
          uStack_34 = param_1;
          if (*(int *)(uVar12 + 0xf8) != 0) {
            do {
              iVar1 = uVar3 * 4;
              uVar3 = uVar3 + 1;
              fuse_wait_on_page_writeback
                        (iVar5,*(undefined4 *)(*(int *)(*(int *)(uVar12 + 0xe0) + iVar1) + 8));
            } while (uVar3 < *(uint *)(uVar12 + 0xf8));
          }
          uVar15 = 0;
          uVar8 = fuse_send_write(uVar12,&uStack_60,param_5,param_6,uVar14,0);
          iVar1 = *(int *)(*(int *)(uVar12 + 0xe4) + 4);
          uVar3 = uVar8;
          if (*(int *)(uVar12 + 0xf8) != 0) {
            do {
              while( true ) {
                iVar7 = *(int *)(uVar12 + 0xe0);
                puVar13 = *(uint **)(iVar7 + uVar15 * 4);
                if (*(int *)(uVar12 + 0x74) == 0 && iVar1 == 0) {
                  if (0xfff < uVar3) {
                    iVar7 = (uint)(byte)(((int)(uVar3 - 0x1000) < 0) << 4 | (uVar3 == 0x1000) << 3 |
                                         4U | SBORROW4(uVar3,0x1000) << 1 | in_Q) << 0x1b;
                    disableIRQinterrupts();
                    *puVar13 = *puVar13 | 8;
                    in_Q = (uVar11 >> 0x1b & 1) != 0;
                    uVar11 = uVar11 & 0xffffff00;
                  }
                }
                if (0x1000U - iVar1 < uVar3) {
                  uVar3 = (uVar3 + iVar1) - 0x1000;
                }
                else {
                  uVar3 = 0;
                }
                unlock_page(puVar13,iVar1,iVar7);
                if ((int)(puVar13[5] << 0x1f) < 0) {
                  puVar13 = (uint *)(puVar13[5] - 1);
                }
                puVar10 = puVar13 + 4;
                HintPreloadData(puVar10);
                do {
                  ExclusiveAccess(puVar10);
                  uVar2 = *puVar10;
                  bVar16 = (bool)hasExclusiveAccess(puVar10);
                } while (!bVar16);
                *puVar10 = uVar2 - 1;
                if (uVar2 - 1 != 0) break;
                uVar15 = uVar15 + 1;
                __put_page(puVar13);
                iVar1 = 0;
                if (*(uint *)(uVar12 + 0xf8) <= uVar15) goto LAB_c04e5402;
              }
              uVar15 = uVar15 + 1;
              iVar1 = 0;
            } while (uVar15 < *(uint *)(uVar12 + 0xf8));
          }
LAB_c04e5402:
          uVar3 = *(uint *)(uVar12 + 0x74);
          if (uVar3 == 0) {
            uStack_6c = uStack_6c + uVar8;
            bVar16 = CARRY4(param_5,uVar8);
            param_5 = param_5 + uVar8;
            param_6 = param_6 + (uint)bVar16;
            if (uVar14 == uVar8) goto LAB_c04e54fc;
            fuse_put_request(uVar6,uVar12);
            uVar12 = 0xfffffffb;
            goto LAB_c04e5412;
          }
        }
LAB_c04e540a:
        fuse_put_request(uVar6,uVar12);
        uVar12 = uVar3;
        goto LAB_c04e5412;
      }
LAB_c04e54fc:
      fuse_put_request(uVar6,uVar12);
      uVar12 = *(uint *)(param_3 + 8);
    } while (uVar12 != 0);
    uVar12 = 0;
LAB_c04e5412:
    if (0 < (int)uStack_6c) {
      iVar7 = *(int *)(*(int *)(iVar5 + 0x1c) + 600);
      uVar11 = *(uint *)(iVar7 + 0x230);
      iVar4 = uVar11 + 1;
      *(int *)(iVar7 + 0x230) = iVar4;
      iVar1 = *(int *)(iVar7 + 0x234) + (uint)(0xfffffffe < uVar11);
      *(int *)(iVar7 + 0x234) = iVar1;
      *(int *)(iVar5 + 0x158) = iVar4;
      iVar7 = *(int *)(iVar5 + 0x34);
      *(int *)(iVar5 + 0x15c) = iVar1;
      bVar16 = *(uint *)(iVar5 + 0x30) < param_5;
      if ((int)((iVar7 - param_6) - (uint)bVar16) < 0 !=
          (SBORROW4(iVar7,param_6) != SBORROW4(iVar7 - param_6,(uint)bVar16))) {
        *(uint *)(iVar5 + 0x30) = param_5;
        *(int *)(iVar5 + 0x34) = param_6;
      }
    }
    disableIRQinterrupts();
    *(uint *)(iVar5 + 0x184) = *(uint *)(iVar5 + 0x184) & 0xfffffffb;
    if ((int)uStack_6c < 1) {
      uStack_6c = uVar12;
    }
    fuse_invalidate_attr();
  }
  else {
    uStack_6c = 0xfffffffb;
  }
  return uStack_6c;
}
