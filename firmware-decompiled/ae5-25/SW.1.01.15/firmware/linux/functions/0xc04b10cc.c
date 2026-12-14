// 功能：为文件页写入准备缓冲区：创建/映射页的 buffer_head，按 inode 块大小计算块号，对需要读取的块发起读并等待，必要时回退 __block_write_begin_int，失败时清零新缓冲区并返回错误
// 名称：__block_write_begin_int
// 地址：0xc04b10cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __block_write_begin_int
               (uint *param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
               code *param_6,uint *param_7)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint in_cpsr;
  uint *puStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint *puStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 *puStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint *puStack_34;
  undefined4 auStack_30 [3];

  param_3 = param_3 & 0xfff;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar8 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar8 = param_1;
  }
  uStack_60 = ~*puVar8 & 1;
  uStack_74 = param_3;
  if (((uStack_60 != 0) || (0x1000 < param_3 + param_5)) || (CARRY4(param_3,param_5))) {
LAB_c04b1518:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b1518);
    (*pcVar1)();
  }
  iStack_64 = *(int *)param_1[1];
  puStack_5c = auStack_30;
  puStack_68 = (uint *)create_page_buffers(param_1,iStack_64,0);
  uVar9 = param_1[2];
  uVar12 = puStack_68[6];
  iVar4 = LZCOUNT(uVar12);
  uVar11 = uVar9 << (iVar4 - 0x33U & 0xff) | uVar9 >> (0x33U - iVar4 & 0xff);
  uVar9 = uVar9 << (iVar4 - 0x13U & 0xff);
  uStack_4c = (uint)&puStack_80 & 0xffffe000;
  uVar6 = 0;
  uStack_78 = param_3 + param_5;
  puStack_34 = puStack_68;
  do {
    uVar7 = uVar6 + uVar12;
    if (uStack_74 < uVar7 && uVar6 < uStack_78) {
      if ((int)(*puStack_34 << 0x19) < 0) {
        disableIRQinterrupts();
        *puStack_34 = *puStack_34 & 0xffffffbf;
        in_cpsr = in_cpsr & 0xffffff00;
      }
      if ((int)(*puStack_34 << 0x1a) < 0) {
LAB_c04b11c8:
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar8 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar8 = param_1;
        }
        if ((int)(*puVar8 << 0x1c) < 0) goto LAB_c04b126e;
        if ((((-1 < (int)(*puStack_34 << 0x1f)) && (-1 < (int)(*puStack_34 << 0x16))) &&
            ((*puStack_34 & 0x1000) == 0)) && (uVar6 < uStack_74 || uStack_78 < uVar7)) {
          ll_rw_block(0,0,1,&puStack_34);
          *puStack_5c = puStack_34;
          puStack_5c = puStack_5c + 1;
        }
      }
      else {
        if (puStack_34[6] != uVar12) {
          warn_slowpath_null("fs/buffer.c",0x7c2);
        }
        if (param_6 == (code *)0x0) {
          uVar2 = *(uint *)(iStack_64 + 0x54);
          puStack_34[8] = param_7[7];
          uStack_50 = param_7[4];
          uStack_6c = uVar11 << (uVar2 & 0xff) | uVar9 << (uVar2 - 0x20 & 0xff) |
                      uVar9 >> (0x20 - uVar2 & 0xff);
          uStack_58 = param_7[2] + uStack_50;
          uStack_70 = uVar9 << (uVar2 & 0xff);
          uStack_54 = param_7[3] + param_7[5] + (uint)CARRY4(param_7[2],uStack_50);
          bVar14 = uStack_54 <= uStack_6c;
          if (uStack_6c == uStack_54) {
            bVar14 = uStack_58 <= uStack_70;
          }
          if (bVar14) goto LAB_c04b1518;
          switch((short)param_7[6]) {
          case 1:
            if ((-1 < (int)(*puStack_34 << 0x1f)) ||
               (iVar4 = *(int *)(iStack_64 + 0x34), bVar14 = uStack_70 < *(uint *)(iStack_64 + 0x30)
               , (int)((uStack_6c - iVar4) - (uint)bVar14) < 0 ==
                 (SBORROW4(uStack_6c,iVar4) != SBORROW4(uStack_6c - iVar4,(uint)bVar14)))) {
              disableIRQinterrupts();
              *puStack_34 = *puStack_34 | 0x40;
              in_cpsr = in_cpsr & 0xffffff00;
            }
            break;
          case 2:
            if ((-1 < (int)(*puStack_34 << 0x1f)) ||
               (iVar4 = *(int *)(iStack_64 + 0x34), bVar14 = uStack_70 < *(uint *)(iStack_64 + 0x30)
               , (int)((uStack_6c - iVar4) - (uint)bVar14) < 0 ==
                 (SBORROW4(uStack_6c,iVar4) != SBORROW4(uStack_6c - iVar4,(uint)bVar14)))) {
              disableIRQinterrupts();
              *puStack_34 = *puStack_34 | 0x40;
              in_cpsr = in_cpsr & 0xffffff00;
            }
            disableIRQinterrupts();
            *puStack_34 = *puStack_34 | 1;
            disableIRQinterrupts();
            *puStack_34 = *puStack_34 | 0x20;
            disableIRQinterrupts();
            *puStack_34 = *puStack_34 | 0x200;
            in_cpsr = in_cpsr & 0xffffff00;
            break;
          case 4:
            disableIRQinterrupts();
            *puStack_34 = *puStack_34 | 0x40;
            disableIRQinterrupts();
            *puStack_34 = *puStack_34 | 0x1000;
            in_cpsr = in_cpsr & 0xffffff00;
          case 3:
            iVar4 = *(int *)(iStack_64 + 0x34);
            bVar14 = uStack_70 < *(uint *)(iStack_64 + 0x30);
            if ((int)((uStack_6c - iVar4) - (uint)bVar14) < 0 ==
                (SBORROW4(uStack_6c,iVar4) != SBORROW4(uStack_6c - iVar4,(uint)bVar14))) {
              disableIRQinterrupts();
              *puStack_34 = *puStack_34 | 0x40;
              in_cpsr = in_cpsr & 0xffffff00;
            }
            uStack_50 = *(uint *)(iStack_64 + 0x54);
            uStack_3c = uStack_70 - param_7[2];
            uStack_40 = (uStack_6c - param_7[3]) - (uint)(uStack_70 < param_7[2]);
            uStack_44 = param_7[1];
            uVar5 = uStack_50 - 9;
            uVar3 = uStack_3c >> (uStack_50 & 0xff) | uStack_40 << (0x20 - uStack_50 & 0xff);
            uVar13 = uStack_50 - 0x20;
            uVar2 = uVar5;
            if (-1 < (int)uVar13) {
              uVar2 = uStack_40;
            }
            uStack_48 = *param_7 >> (uVar5 & 0xff) | uStack_44 << (0x29 - uStack_50 & 0xff) |
                        uStack_44 >> (uStack_50 - 0x29 & 0xff);
            if (-1 < (int)uVar13) {
              uVar3 = uVar3 | (int)uVar2 >> (uVar13 & 0xff);
            }
            puStack_34[4] = uStack_48 + uVar3;
            puStack_34[5] =
                 (uStack_44 >> (uVar5 & 0xff)) +
                 ((int)uStack_40 >> (uStack_50 & 0xff)) + (uint)CARRY4(uStack_48,uVar3);
            disableIRQinterrupts();
            *puStack_34 = *puStack_34 | 0x20;
            in_cpsr = in_cpsr & 0xffffff00;
          }
        }
        else {
          uStack_7c = 1;
          puStack_80 = puStack_34;
          uVar2 = (*param_6)(iStack_64,param_6,uVar9,uVar11);
          if (uVar2 != 0) {
            uVar6 = uStack_78;
            if (auStack_30 < puStack_5c) {
              puVar10 = puStack_5c;
              goto LAB_c04b125c;
            }
            uStack_60 = uVar2;
            goto LAB_c04b1506;
          }
        }
        if (-1 < (int)(*puStack_34 << 0x19)) goto LAB_c04b11c8;
        unmap_underlying_metadata(puStack_34[8],puStack_34,puStack_34[4],puStack_34[5]);
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar8 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar8 = param_1;
        }
        if ((int)(*puVar8 << 0x1c) < 0) {
          disableIRQinterrupts();
          *puStack_34 = *puStack_34 & 0xffffffbf;
          uVar6 = in_cpsr >> 0x1b;
          uVar2 = in_cpsr >> 0x1c;
          uVar3 = in_cpsr >> 0x1d;
          uVar5 = in_cpsr >> 0x1e;
          bVar14 = (int)in_cpsr < 0;
          disableIRQinterrupts();
          *puStack_34 = *puStack_34 | 1;
          in_cpsr = in_cpsr & 0xffffff00;
          mark_buffer_dirty(puStack_34,
                            (uint)(byte)(bVar14 << 4 | ((uVar5 & 1) != 0) << 3 |
                                         ((uVar3 & 1) != 0) << 2 | ((uVar2 & 1) != 0) << 1 |
                                        (uVar6 & 1) != 0) << 0x1b);
        }
        else if (!(uVar7 <= uStack_78 && uStack_74 <= uVar6)) {
          *(int *)(*(int *)(uStack_4c + 0xc) + 0x468) =
               *(int *)(*(int *)(uStack_4c + 0xc) + 0x468) + 1;
          uVar2 = ((int)param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
          if (0x1000 < uVar7) goto LAB_c04b1518;
          if (uStack_78 < uVar7) {
            uStack_50 = uVar2;
            __memzero(uVar2 + uStack_78,uVar7 - uStack_78);
            uVar2 = uStack_50;
            if (uVar6 < uStack_74) goto LAB_c04b134c;
          }
          else {
LAB_c04b134c:
            __memzero(uVar2 + uVar6,param_3);
          }
          *(int *)(*(int *)(uStack_4c + 0xc) + 0x468) =
               *(int *)(*(int *)(uStack_4c + 0xc) + 0x468) + -1;
          if (*(int *)(*(int *)(uStack_4c + 0xc) + 0x468) < 0) {
            warn_slowpath_null("include/linux/uaccess.h",0x12);
          }
          flush_dcache_page(param_1);
        }
      }
    }
    else {
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar8 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar8 = param_1;
      }
      if (-1 < (int)(*puVar8 << 0x1c)) goto LAB_c04b120e;
LAB_c04b126e:
      if (-1 < (int)(*puStack_34 << 0x1f)) {
        disableIRQinterrupts();
        *puStack_34 = *puStack_34 | 1;
        in_cpsr = in_cpsr & 0xffffff00;
      }
    }
LAB_c04b120e:
    puStack_34 = (uint *)puStack_34[1];
    bVar14 = 0xfffffffe < uVar9;
    uVar9 = uVar9 + 1;
    uVar11 = uVar11 + bVar14;
    param_3 = param_3 - uVar12;
    uVar6 = uVar7;
  } while (!(puStack_34 == puStack_68 && uVar7 != 0));
  if (auStack_30 < puStack_5c) {
    puVar10 = puStack_5c;
    uVar2 = uStack_60;
    uVar6 = uStack_78;
LAB_c04b125c:
    do {
      puVar10 = puVar10 + -1;
      puVar8 = (uint *)*puVar10;
      if ((int)(*puVar8 << 0x1d) < 0) {
        __wait_on_buffer(puVar8);
      }
      if ((*puVar8 & 1) == 0) {
        uVar2 = 0xfffffffb;
      }
    } while (auStack_30 < puVar10);
    uStack_60 = uVar2;
    if (uVar2 != 0) {
LAB_c04b1506:
      page_zero_new_buffers(param_1,uStack_74,uVar6);
    }
  }
  return uStack_60;
}
