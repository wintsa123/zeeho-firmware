// 功能：向对象按文件偏移写入数据：逐 chunk 把数据写入 chunk 缓存（脏后回写）或临时缓冲后 yaffs_wr_data_obj 落盘，处理读改写、chunk 对齐及空间检查，更新对象大小并置脏，返回写入字节数。
// 名称：yaffs_do_file_wr
// 地址：0xc04f3c20
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_do_file_wr(byte *param_1,void *param_2,uint param_3,int param_4,size_t param_5,
                     int param_6)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  size_t __n;
  bool bVar14;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_40;
  int iStack_3c;

  iVar12 = *(int *)(param_1 + 8);
  if ((int)param_5 < 1) {
    uStack_48 = 0;
    uStack_40 = param_3;
    iStack_3c = param_4;
  }
  else {
    uStack_48 = 0;
    uStack_50 = param_3;
    iStack_4c = param_4;
    do {
      uVar3 = *(uint *)(iVar12 + 0xd8);
      uVar4 = uStack_50 >> (uVar3 & 0xff) | iStack_4c << (0x20 - uVar3 & 0xff);
      if (-1 < (int)(uVar3 - 0x20)) {
        uVar4 = uVar4 | iStack_4c >> (uVar3 - 0x20 & 0xff);
      }
      if (*(int *)(iVar12 + 0xdc) == 1) {
        uVar3 = *(uint *)(iVar12 + 0xc0);
        uVar13 = *(uint *)(iVar12 + 0xe0) & uStack_50;
      }
      else {
        uVar4 = __udivsi3();
        uVar3 = *(uint *)(iVar12 + 0xc0);
        uVar13 = uStack_50 - uVar4 * uVar3;
      }
      lVar2 = (ulonglong)uVar4 * (ulonglong)uVar3 + CONCAT44(uVar3 * ((int)uVar4 >> 0x1f),uVar13);
      uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
      if (lVar2 != CONCAT44(iStack_4c,uStack_50)) {
        uVar9 = 1;
      }
      if (lVar2 == CONCAT44(iStack_4c,uStack_50)) {
        uVar9 = 0;
      }
      if (uVar3 <= uVar13) {
        uVar9 = uVar9 | 1;
      }
      if ((uVar9 != 0) && (DAT_c081a3c0 << 1 < 0)) {
        printk(&DAT_c075c198,iStack_4c,uStack_50,iStack_4c,uVar4,uVar13);
        uVar3 = *(uint *)(iVar12 + 0xc0);
      }
      uVar9 = param_5 + uVar13;
      iVar11 = uVar4 + 1;
      if (uVar9 < uVar3) {
        uVar8 = (uint)((ulonglong)uVar3 * (ulonglong)uVar4);
        uVar5 = *(uint *)(param_1 + 0x68);
        iVar7 = *(int *)(param_1 + 0x6c);
        iVar10 = uVar3 * ((int)uVar4 >> 0x1f) + (int)((ulonglong)uVar3 * (ulonglong)uVar4 >> 0x20);
        if ((int)((iVar7 - iVar10) - (uint)(uVar5 < uVar8)) < 0 ==
            (SBORROW4(iVar7,iVar10) != SBORROW4(iVar7 - iVar10,(uint)(uVar5 < uVar8)))) {
          uVar4 = uVar5 - uVar8;
          if (uVar3 <= uVar5 - uVar8) {
            uVar4 = uVar3;
          }
          if (uVar9 < uVar4) {
            uVar9 = uVar4;
          }
        }
        if (((int)uVar9 < 0) || ((int)uVar3 < (int)uVar9)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04f3f22);
          (*pcVar1)();
        }
        bVar14 = param_5 != uVar3;
        __n = param_5;
        uVar3 = uVar9;
        if (bVar14) goto LAB_c04f3d22;
LAB_c04f3ddc:
        if ((*(int *)(iVar12 + 0x24) == 0) || (*(int *)(iVar12 + 4) != 0)) goto LAB_c04f3d22;
        iVar10 = yaffs_wr_data_obj(param_1,iVar11,param_2,__n,0);
        if ((*(int *)(*(int *)(param_1 + 8) + 0x20) != 0) &&
           (puVar6 = (undefined4 *)yaffs_find_chunk_cache(param_1,iVar11),
           puVar6 != (undefined4 *)0x0)) {
          *puVar6 = 0;
        }
LAB_c04f3e4e:
        if (iVar10 < 0) {
LAB_c04f3e54:
          uStack_40 = param_3 + uStack_48;
          iStack_3c = param_4 + ((int)uStack_48 >> 0x1f) + (uint)CARRY4(param_3,uStack_48);
          goto LAB_c04f3e64;
        }
      }
      else {
        __n = uVar3 - uVar13;
        if (__n == uVar3) goto LAB_c04f3ddc;
LAB_c04f3d22:
        if (*(int *)(iVar12 + 0x20) == 0) {
          iVar7 = yaffs_get_temp_buffer(iVar12);
          yaffs_rd_data_obj(param_1,iVar11,iVar7);
          mmiocpy((void *)(iVar7 + uVar13),param_2,__n);
          iVar10 = yaffs_wr_data_obj(param_1,iVar11,iVar7,uVar3,0);
          yaffs_release_temp_buffer(iVar12,iVar7);
          goto LAB_c04f3e4e;
        }
        puVar6 = (undefined4 *)yaffs_find_chunk_cache(param_1,iVar11);
        if (puVar6 == (undefined4 *)0x0) {
          iVar10 = *(int *)(iVar12 + 0x1c);
          iVar7 = yaffs_calc_checkpt_blocks_required(iVar12);
          if (*(int *)(iVar12 + 0xc) * (iVar7 + iVar10) + 1 < *(int *)(iVar12 + 0xd70)) {
            puVar6 = (undefined4 *)yaffs_grab_chunk_cache(iVar12);
            puVar6[3] = 0;
            puVar6[5] = 0;
            *puVar6 = param_1;
            puVar6[1] = iVar11;
            yaffs_rd_data_obj(param_1,iVar11,puVar6[6]);
            if (puVar6 != (undefined4 *)0x0) goto LAB_c04f3d42;
          }
          goto LAB_c04f3e54;
        }
        if ((puVar6[3] == 0) &&
           (iVar7 = *(int *)(iVar12 + 0x1c), iVar11 = yaffs_calc_checkpt_blocks_required(iVar12),
           *(int *)(iVar12 + 0xd70) <= *(int *)(iVar12 + 0xc) * (iVar7 + iVar11) + 1))
        goto LAB_c04f3e54;
LAB_c04f3d42:
        if (*(uint *)(iVar12 + 0x20) != 0) {
          if (*(uint *)(iVar12 + 0xdb8) < 0x5f5e101) {
            iVar11 = *(uint *)(iVar12 + 0xdb8) + 1;
          }
          else {
            if (1 < *(uint *)(iVar12 + 0x20)) {
              iVar11 = 0x1c;
              uVar4 = 1;
              do {
                uVar4 = uVar4 + 1;
                iVar7 = *(int *)(iVar12 + 0xdb4) + iVar11;
                iVar11 = iVar11 + 0x1c;
                *(undefined4 *)(iVar7 + 8) = 0;
              } while (uVar4 < *(uint *)(iVar12 + 0x20));
            }
            iVar11 = 1;
          }
          *(int *)(iVar12 + 0xdb8) = iVar11;
          puVar6[2] = iVar11;
          puVar6[3] = 1;
        }
        puVar6[5] = 1;
        mmiocpy((void *)(puVar6[6] + uVar13),param_2,__n);
        puVar6[4] = uVar3;
        puVar6[5] = 0;
        if (param_6 != 0) {
          iVar10 = yaffs_wr_data_obj(*puVar6,puVar6[1],puVar6[6],uVar3,1);
          puVar6[3] = 0;
          goto LAB_c04f3e4e;
        }
      }
      param_5 = param_5 - __n;
      param_2 = (void *)((int)param_2 + __n);
      bVar14 = CARRY4(uStack_50,__n);
      uStack_50 = uStack_50 + __n;
      iStack_4c = iStack_4c + ((int)__n >> 0x1f) + (uint)bVar14;
      uStack_48 = uStack_48 + __n;
    } while (0 < (int)param_5);
    uStack_40 = param_3 + uStack_48;
    iStack_3c = param_4 + ((int)uStack_48 >> 0x1f) + (uint)CARRY4(param_3,uStack_48);
  }
LAB_c04f3e64:
  iVar12 = *(int *)(param_1 + 0x6c);
  if ((int)((iVar12 - iStack_3c) - (uint)(*(uint *)(param_1 + 0x68) < uStack_40)) < 0 !=
      (SBORROW4(iVar12,iStack_3c) !=
      SBORROW4(iVar12 - iStack_3c,(uint)(*(uint *)(param_1 + 0x68) < uStack_40)))) {
    *(uint *)(param_1 + 0x68) = uStack_40;
    *(int *)(param_1 + 0x6c) = iStack_3c;
  }
  *param_1 = *param_1 | 0x40;
  return uStack_48;
}
