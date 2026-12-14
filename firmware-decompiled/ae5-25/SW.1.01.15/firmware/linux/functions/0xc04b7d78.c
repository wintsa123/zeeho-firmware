// 功能：mpage 单页写回核心：把脏页的块映射通过 get_block 回调检查，按 inode 块大小把连续的页内块合并进 mpage_alloc 分配的写 bio，对不支持的块走 block_write_full_page 回退；用 __test_set_page_writeback 标页写回中、clean_buffers 清理旧缓冲区、bio_add_page/mpage_bio_submit 提交写 IO，最后 unlock_page 并返回错误码
// 名称：__mpage_writepage
// 地址：0xc04b7d78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __mpage_writepage(uint *param_1,int param_2,int *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  uint *puStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  uint uStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint *puStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  int iStack_c8;
  int *piStack_c4;
  uint uStack_c0;
  int *piStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  uint auStack_b0 [18];
  uint auStack_68 [2];
  uint *puStack_60;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  uint uStack_48;

  piStack_c4 = (int *)param_1[1];
  iVar12 = *piStack_c4;
  if (*(int *)(param_2 + 0x18) == 1) {
    uStack_b8 = 0x48;
  }
  else {
    uStack_b8 = 0;
  }
  uStack_cc = *(uint *)(iVar12 + 0x54);
  uStack_c0 = *(uint *)(iVar12 + 0x30);
  uVar13 = 0x1000 >> (uStack_cc & 0xff);
  piStack_bc = *(int **)(iVar12 + 0x34);
  iVar14 = *param_3;
  puStack_dc = param_1;
  iStack_c8 = param_2;
  if ((int)(*param_1 << 0x14) < 0) {
    uVar8 = ~(*param_1 >> 0xb) & 1;
    uStack_e8 = uVar8;
    if (uVar8 != 0) goto LAB_c04b80ba;
    puVar11 = (uint *)param_1[7];
    uStack_d8 = 0;
    uStack_d4 = 0;
    uVar10 = 0;
    uStack_d0 = 0;
    uVar3 = 0;
    puVar9 = puVar11;
    uVar5 = uVar13;
    uVar15 = uVar8;
    do {
      uStack_e8 = uVar8;
      if ((int)(*puVar9 << 0x1d) < 0) goto LAB_c04b80ba;
      uStack_e8 = 0;
      if ((int)(*puVar9 << 0x1a) < 0) {
        if (((uVar5 != uVar13) || (-1 < (int)(*puVar9 << 0x1e))) || (-1 < (int)(*puVar9 << 0x1f)))
        goto LAB_c04b7e0c;
        uVar5 = puVar9[4];
        uVar6 = puVar9[5];
        if ((uVar3 != 0) &&
           (uVar6 != auStack_b0[uVar3 * 2 + 1] + (uint)(0xfffffffe < auStack_b0[uVar3 * 2]) ||
            uVar5 != auStack_b0[uVar3 * 2] + 1)) goto LAB_c04b7e0c;
        uVar10 = *puVar9;
        uVar7 = uVar3 + 1;
        auStack_b0[uVar3 * 2 + 2] = uVar5;
        auStack_b0[uVar3 * 2 + 3] = uVar6;
        uVar15 = (uVar10 & 0x7ff) >> 10;
        if ((int)(uVar10 << 0x15) < 0) {
          uVar10 = puVar9[8];
          uStack_d8 = uVar5;
          uStack_d4 = uVar6;
          uStack_d0 = uVar10;
        }
        else {
          uVar10 = puVar9[8];
        }
        uVar5 = uVar13;
      }
      else {
        if ((int)(*puVar9 << 0x1e) < 0) goto LAB_c04b7e0c;
        uVar7 = uVar3;
        if (uVar5 == uVar13) {
          uVar5 = uVar3;
        }
      }
      puVar9 = (uint *)puVar9[1];
      uVar3 = uVar7;
    } while (puVar11 != puVar9);
    uStack_e8 = uVar15;
    if (uVar5 != 0) goto LAB_c04b7f74;
LAB_c04b7e0c:
    if (iVar14 != 0) {
      iVar14 = mpage_bio_submit(1,uStack_b8,iVar14);
      goto LAB_c04b7e20;
    }
  }
  else {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar9 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar9 = param_1;
    }
    if (-1 < (int)(*puVar9 << 0x1c)) {
LAB_c04b80ba:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc04b80ba);
      (*pcVar1)();
    }
    uVar8 = param_1[2];
    uVar3 = -uStack_cc + 0xc;
    iVar4 = (int)piStack_bc + ((uStack_c0 != 0) - 1);
    uVar15 = uVar8 << (-uStack_cc - 0x14 & 0xff) | uVar8 >> (0x20 - uVar3 & 0xff);
    uVar8 = uVar8 << (uVar3 & 0xff);
    uStack_e8 = uStack_c0 - 1 >> (uStack_cc & 0xff) | iVar4 << (0x20 - uStack_cc & 0xff);
    if (-1 < (int)(uStack_cc - 0x20)) {
      uStack_e8 = uStack_e8 | iVar4 >> (uStack_cc - 0x20 & 0xff);
    }
    uStack_e4 = iVar4 >> (uStack_cc & 0xff);
    puStack_60 = param_1;
    if (uVar13 == 0) goto LAB_c04b80ba;
    uVar3 = uStack_cc & 0xff;
    uVar5 = 0;
    uStack_d0 = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    uStack_e0 = 1;
    puVar9 = auStack_b0;
    iStack_b4 = iVar14;
    do {
      auStack_68[0] = 0;
      uStack_f4 = uStack_e0;
      puStack_f8 = auStack_68;
      iStack_50 = 1 << uVar3;
      iVar14 = (*(code *)param_3[4])(iVar12,(code *)param_3[4],uVar8,uVar15);
      if (iVar14 != 0) {
LAB_c04b813a:
        iVar14 = iStack_b4;
        goto LAB_c04b7e0c;
      }
      if ((int)(auStack_68[0] << 0x19) < 0) {
        unmap_underlying_metadata(uStack_48,auStack_68[0] << 0x19,uStack_58,uStack_54);
      }
      uVar10 = uStack_54;
      if ((int)(auStack_68[0] << 0x15) < 0) {
        uStack_d8 = uStack_58;
        uStack_d4 = uStack_54;
        uStack_d0 = uStack_48;
      }
      if (uVar5 != 0) {
        uStack_f0 = *puVar9 + 1;
        uStack_ec = puVar9[1] + (uint)(0xfffffffe < *puVar9);
        if (uStack_ec != uStack_54 || uStack_f0 != uStack_58) goto LAB_c04b813a;
      }
      puVar9[2] = uStack_58;
      puVar9[3] = uVar10;
      uVar5 = uVar5 + 1;
      uVar6 = (auStack_68[0] & 0x7ff) >> 10;
      uVar10 = uStack_48;
      iVar14 = iStack_b4;
      if (uVar15 == uStack_e4 && uVar8 == uStack_e8) {
        uStack_e8 = uVar6;
        goto LAB_c04b7f74;
      }
      bVar16 = 0xfffffffe < uVar8;
      uVar8 = uVar8 + 1;
      uVar15 = uVar15 + bVar16;
      puVar9 = puVar9 + 2;
    } while (uVar13 != uVar5);
    uVar5 = uVar13;
    uStack_e8 = uVar6;
LAB_c04b7f74:
    uVar8 = uStack_c0 >> 0xc | (int)piStack_bc << 0x14;
    if (uVar8 <= puStack_dc[2]) {
      uVar3 = uStack_c0 & 0xfff;
      if (uVar3 == 0 || uVar8 < puStack_dc[2]) goto LAB_c04b7e0c;
      iVar12 = *(int *)(((uint)&puStack_f8 & 0xffffe000) + 0xc);
      *(int *)(iVar12 + 0x468) = *(int *)(iVar12 + 0x468) + 1;
      __memzero(uVar3 + ((int)puStack_dc - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,0x1000 - uVar3)
      ;
      iVar12 = *(int *)(((uint)&puStack_f8 & 0xffffe000) + 0xc);
      *(int *)(iVar12 + 0x468) = *(int *)(iVar12 + 0x468) + -1;
      if (*(int *)(*(int *)(((uint)&puStack_f8 & 0xffffe000) + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      flush_dcache_page(puStack_dc);
    }
    if (iVar14 != 0) {
      auStack_b0[0] = auStack_b0[2] - 1;
      auStack_b0[1] = auStack_b0[3] + -1 + (uint)(auStack_b0[2] != 0);
      if (param_3[3] != auStack_b0[1] || param_3[2] != auStack_b0[0]) {
        iVar14 = mpage_bio_submit(1,uStack_b8,iVar14);
      }
    }
    uVar2 = uStack_b8;
    puVar9 = puStack_dc;
    iVar12 = uVar5 << (uStack_cc & 0xff);
    uVar8 = uStack_cc - 9;
    uStack_f0 = 0x2400060;
    piStack_bc = param_3;
    if (iVar14 == 0) goto LAB_c04b807a;
    do {
      do {
        iVar4 = bio_add_page(iVar14,puVar9,iVar12,0);
        param_3 = piStack_bc;
        puVar11 = puStack_dc;
        if (iVar12 <= iVar4) {
          clean_buffers(puStack_dc,uVar5);
          puVar9 = puStack_dc;
          uVar8 = (*puVar11 & 0x3fff) >> 0xd;
          if ((int)(*puVar11 << 0x12) < 0) goto LAB_c04b80ba;
          __test_set_page_writeback(puStack_dc,uVar8);
          unlock_page(puVar9);
          uVar3 = uStack_e8;
          if (uVar5 != uVar13) {
            uVar3 = uStack_e8 | 1;
          }
          if (uVar3 == 0) {
            uVar8 = auStack_b0[uVar13 * 2 + 1];
            param_3[2] = auStack_b0[uVar13 * 2];
            param_3[3] = uVar8;
            uVar8 = 0;
          }
          else {
            iVar14 = mpage_bio_submit(1,uStack_b8,iVar14);
            if (!(uStack_d8 == 0 && uStack_d4 == 0)) {
              puStack_f8 = (uint *)(1 << (uStack_cc & 0xff));
              write_boundary_block(uStack_d0,puStack_f8,uStack_d8,uStack_d4);
            }
          }
          goto LAB_c04b7e3a;
        }
        iVar14 = mpage_bio_submit(1,uVar2,iVar14);
      } while (iVar14 != 0);
LAB_c04b807a:
      if (uVar5 == uVar13) {
        puStack_f8 = puVar9;
        uStack_c0 = auStack_b0[2] << (uVar8 & 0xff);
        uStack_e0 = auStack_b0[3] << (uVar8 & 0xff) | auStack_b0[2] << (uStack_cc - 0x29 & 0xff) |
                    auStack_b0[2] >> (0x20 - uVar8 & 0xff);
        uStack_f4 = iStack_c8;
        iVar4 = bdev_write_page(uVar10);
        uVar3 = uStack_c0;
        uVar15 = uStack_e0;
        if (iVar4 == 0) {
          uVar8 = 0;
          param_3 = piStack_bc;
          goto LAB_c04b7e3a;
        }
      }
      else {
        uVar3 = auStack_b0[2] << (uVar8 & 0xff);
        uVar15 = auStack_b0[3] << (uVar8 & 0xff) | auStack_b0[2] << (uStack_cc - 0x29 & 0xff) |
                 auStack_b0[2] >> (0x20 - uVar8 & 0xff);
      }
      uStack_f4 = uStack_f0;
      puStack_f8 = (uint *)&DAT_00000100;
      iVar14 = mpage_alloc(uVar10,0x100,uVar3,uVar15);
    } while (iVar14 != 0);
    param_3 = piStack_bc;
  }
  iVar14 = 0;
LAB_c04b7e20:
  if (param_3[5] == 0) {
    uVar8 = 0xfffffff5;
  }
  else {
    uVar8 = (**(code **)piStack_c4[0xb])(puStack_dc,iStack_c8);
    if (uVar8 != 0) {
      if (uVar8 == 0xffffffe4) {
        disableIRQinterrupts();
        piStack_c4[0xc] = piStack_c4[0xc] | 2;
      }
      else {
        disableIRQinterrupts();
        piStack_c4[0xc] = piStack_c4[0xc] | 1;
      }
    }
  }
LAB_c04b7e3a:
  *param_3 = iVar14;
  return uVar8;
}
