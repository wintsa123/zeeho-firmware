// 功能：sg 写命令公共实现：分配请求对象，获取块请求并设置为 pass-through，拷贝用户 CDB 与数据（支持 iov 与间接缓冲），设置超时并提交块层，处理错误与自动 PM。
// 名称：sg_common_write.constprop.0
// 地址：0xc05a6950
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sg_common_write_constprop_0(int param_1,int param_2,undefined1 *param_3,undefined4 param_4)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  size_t __n;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  short sVar9;
  void *__dest;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [8];
  uint uStack_38;

  uVar11 = *(uint *)(param_2 + 0x30);
  piVar3 = *(int **)(param_1 + 8);
  __dest = (void *)0x0;
  *(undefined1 *)(param_2 + 0x21) = *param_3;
  *(undefined2 *)(param_2 + 0x50) = 0;
  *(undefined1 *)(param_2 + 0x52) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  if (0xfffffff < uVar11) {
    return 0xffffffea;
  }
  iVar13 = *(int *)(param_2 + 8);
  iVar15 = *(int *)(param_2 + 0x28);
  sVar1 = *(short *)(param_2 + 0x2e);
  iVar4 = *(int *)(**(int **)(iVar13 + 8) + 4);
  if ((0x10 < *(byte *)(param_2 + 0x2c)) &&
     (__dest = (void *)__kmalloc(*(byte *)(param_2 + 0x2c),0x24080c0), __dest == (void *)0x0)) {
    uVar11 = 0xfffffff4;
    goto LAB_c05a6c54;
  }
  uVar2 = blk_get_request(iVar4,iVar15 == -2,0x24000c0);
  if (0xfffff000 < uVar2) {
    kfree(__dest);
    if (uVar2 != 0) {
      uVar11 = uVar2;
      goto LAB_c05a6c54;
    }
    goto LAB_c05a6ab4;
  }
  blk_rq_set_block_pc();
  __n = (size_t)*(byte *)(param_2 + 0x2c);
  if (__n < 0x11) {
    __dest = *(void **)(uVar2 + 0xb0);
  }
  else {
    *(void **)(uVar2 + 0xb0) = __dest;
    __n = (size_t)*(byte *)(param_2 + 0x2c);
  }
  mmiocpy(__dest,param_3,__n);
  bVar16 = iVar15 == -1;
  uVar5 = iVar15 + 1;
  if (!bVar16) {
    uVar5 = uVar11;
  }
  *(ushort *)(uVar2 + 0xb4) = (ushort)*(byte *)(param_2 + 0x2c);
  *(uint *)(param_2 + 200) = uVar2;
  *(int *)(uVar2 + 0xe0) = param_2;
  *(int *)(uVar2 + 0xc4) = param_2 + 100;
  *(undefined4 *)(uVar2 + 0xd8) = 0;
  if ((bVar16 || uVar11 == 0) || (int)uVar5 < 0 != (bVar16 && SBORROW4(iVar15,-1)))
  goto LAB_c05a6ab4;
  if ((((_DAT_c0849adc != 0) && (*(int *)(param_2 + 0x44) << 0x1f < 0)) &&
      (sVar1 == 0 && iVar15 != -5)) &&
     (-1 < (int)((uint)*(byte *)(*(int *)**(undefined4 **)(iVar13 + 8) + 0xe8) << 0x1d))) {
    if (iVar4 == 0) {
      uVar5 = 0x1ff;
    }
    else {
      uVar5 = *(uint *)(iVar4 + 0x284);
    }
    if (((uVar5 | *(uint *)(iVar4 + 0x280)) & (*(uint *)(param_2 + 0x34) | uVar11)) == 0) {
      uVar11 = blk_rq_map_user(iVar4,uVar2,0,*(uint *)(param_2 + 0x34),
                               *(undefined4 *)(param_2 + 0x30),0x2080020);
      if (uVar11 != 0) goto LAB_c05a6c54;
      uVar6 = *(undefined4 *)(uVar2 + 0x40);
      *(undefined1 *)(param_2 + 0x20) = 1;
      *(undefined4 *)(param_2 + 0xcc) = uVar6;
      *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) | 2;
      goto LAB_c05a6ab4;
    }
  }
  iVar12 = iVar13 + 0x14;
  mutex_lock(iVar12);
  if (*(uint *)(iVar13 + 0x30) < uVar11) {
    if (*(int *)(param_2 + 0x44) << 0x1d < 0) {
      mutex_unlock(iVar12);
      uVar11 = 0xfffffff4;
      goto LAB_c05a6c54;
    }
LAB_c05a6c0c:
    uVar11 = sg_build_indirect(param_2 + 0xc,iVar13,uVar11);
    if (uVar11 != 0) {
      mutex_unlock(iVar12);
      goto LAB_c05a6c54;
    }
  }
  else {
    if (*(char *)(iVar13 + 0xe51) != '\0') {
      if (*(int *)(param_2 + 0x44) << 0x1d < 0) {
        mutex_unlock(iVar12);
        uVar11 = 0xfffffff0;
        goto LAB_c05a6c54;
      }
      goto LAB_c05a6c0c;
    }
    *(undefined1 *)(iVar13 + 0xe51) = 1;
    *(undefined1 *)(param_2 + 0xc4) = 1;
    iVar8 = 1 << (*(int *)(iVar13 + 0x38) + 0xcU & 0xff);
    if (*(ushort *)(iVar13 + 0x28) != 0) {
      uVar5 = 0;
      uVar14 = uVar11;
      if (iVar8 < (int)uVar11) {
        do {
          uVar10 = uVar5;
          uVar5 = uVar10 + 1;
          uVar14 = uVar14 - iVar8;
          if (uVar5 == *(ushort *)(iVar13 + 0x28)) goto LAB_c05a6b72;
        } while (iVar8 < (int)uVar14);
        sVar9 = (short)uVar10 + 2;
      }
      else {
        sVar9 = 1;
      }
      *(short *)(param_2 + 0xc) = sVar9;
      *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar13 + 0x2c);
      uVar6 = *(undefined4 *)(iVar13 + 0x34);
      *(uint *)(param_2 + 0x14) = uVar11;
      *(undefined4 *)(param_2 + 0x18) = uVar6;
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(iVar13 + 0x38);
    }
  }
LAB_c05a6b72:
  mutex_unlock(iVar12);
  uStack_58 = *(undefined4 *)(param_2 + 0x18);
  iVar13 = *(int *)(param_2 + 0x34);
  uStack_54 = *(undefined4 *)(param_2 + 0x1c);
  uStack_44 = (uint)(iVar15 == -4);
  uStack_48 = (uint)(iVar13 == 0);
  uStack_50 = (uint)*(ushort *)(param_2 + 0xc);
  uStack_4c = 0;
  if (sVar1 == 0) {
    uVar11 = blk_rq_map_user(iVar4,uVar2,&uStack_58,iVar13,*(undefined4 *)(param_2 + 0x30),0x2080020
                            );
  }
  else {
    uStack_5c = 0;
    uVar11 = import_iovec(iVar15 == -2,iVar13,sVar1,0,&uStack_5c,auStack_40);
    if ((int)uVar11 < 0) goto LAB_c05a6c54;
    if (*(uint *)(param_2 + 0x30) < uStack_38) {
      uStack_38 = *(uint *)(param_2 + 0x30);
    }
    if (uStack_38 == 0) {
      kfree(uStack_5c);
      uVar11 = 0xffffffea;
      goto LAB_c05a6c54;
    }
    uVar11 = blk_rq_map_user_iov(iVar4,uVar2,&uStack_58,auStack_40,0x2080020);
    kfree(uStack_5c);
  }
  if (uVar11 == 0) {
    *(undefined4 *)(param_2 + 0xcc) = *(undefined4 *)(uVar2 + 0x40);
LAB_c05a6ab4:
    if (piVar3[10] == 0) {
      uVar6 = jiffies_to_msecs(0xffff8ad0);
      *(undefined4 *)(param_2 + 0x5c) = uVar6;
      if (*(int *)(param_2 + 0x24) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = ((*(uint *)(param_2 + 0x44) ^ 0x10) & 0x1f) >> 4;
      }
      *(undefined4 *)(*(int *)(param_2 + 200) + 0xd4) = param_4;
      piVar7 = (int *)(param_1 + 0xe54);
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        iVar4 = *piVar7;
        bVar16 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar16);
      *piVar7 = iVar4 + 1;
      if ((iVar4 + 1 < 2) && (DAT_c08347fb == '\0')) {
        DAT_c08347fb = '\x01';
        warn_slowpath_null("include/linux/kref.h",0x2e);
      }
      uVar11 = 0;
      blk_execute_rq_nowait
                (*(undefined4 *)(*piVar3 + 4),piVar3[0xe],*(undefined4 *)(param_2 + 200),uVar2,
                 0xc05a52c5);
    }
    else {
      if (*(int *)(param_2 + 0xcc) != 0) {
        iVar4 = *(int *)(param_2 + 200);
        if (*(int *)(iVar4 + 0xb0) != iVar4 + 0xa0) {
          kfree(*(int *)(iVar4 + 0xb0));
          iVar4 = *(int *)(param_2 + 200);
        }
        blk_end_request_all(iVar4,0xfffffffb);
        *(undefined4 *)(param_2 + 200) = 0;
      }
      uVar11 = 0xffffffed;
      sg_finish_rem_req(param_2);
      sg_remove_request(param_1,param_2);
    }
    return uVar11;
  }
LAB_c05a6c54:
  sg_finish_rem_req(param_2);
  sg_remove_request(param_1,param_2);
  return uVar11;
}
