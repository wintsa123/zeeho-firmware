// 功能：分配并初始化 bio：无 bioset 时直接 kmalloc 头部，有 bioset 时从前端填充区或 mempool 分配并支持救援路径回退；清零头部、设置计数、按向量数分配 bvec，初始化 bi_pool、bi_max_vecs 与 bi_io_vec。
// 名称：bio_alloc_bioset
// 地址：0xc0517b90
// 组件：Linux
// 反编译器：Ghidra 12.2

int bio_alloc_bioset(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_28 [4];
  int aiStack_24 [2];

  if (param_3 == 0) {
    if (0x400 < (int)param_2) {
      return 0;
    }
    iVar4 = __kmalloc(param_2 * 0xc + 0x60,param_1);
    if (iVar4 == 0) {
      return 0;
    }
    __memzero(iVar4,0x60);
    *(undefined4 *)(iVar4 + 0x3c) = 1;
    *(undefined4 *)(iVar4 + 0x54) = 1;
  }
  else {
    if (*(int *)(param_3 + 0xc) == 0 && 0 < (int)param_2) {
      if (DAT_c08347af == '\0') {
        DAT_c08347af = 1;
        warn_slowpath_null("block/bio.c",0x1be);
        return 0;
      }
      return 0;
    }
    piVar2 = *(int **)(*(int *)(((uint)auStack_28 & 0xffffe000) + 0xc) + 0x398);
    if ((piVar2 == (int *)0x0) || ((*piVar2 == 0 && (piVar2[2] == 0)))) {
      iVar1 = mempool_alloc(*(undefined4 *)(param_3 + 8),param_1);
      uVar5 = param_1;
    }
    else {
      uVar5 = param_1 & 0xffbfffff;
      iVar1 = mempool_alloc(*(undefined4 *)(param_3 + 8),uVar5);
      if (iVar1 == 0 && param_1 != uVar5) {
        punt_bios_to_rescuer(param_3);
        iVar1 = mempool_alloc(*(undefined4 *)(param_3 + 8),param_1);
        uVar5 = param_1;
      }
    }
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = *(int *)(param_3 + 4) + iVar1;
    __memzero(iVar4,0x60);
    *(undefined4 *)(iVar4 + 0x3c) = 1;
    *(undefined4 *)(iVar4 + 0x54) = 1;
    if (4 < param_2) {
      aiStack_24[0] = 0;
      iVar3 = bvec_alloc(uVar5,param_2,aiStack_24,*(undefined4 *)(param_3 + 0xc));
      if (iVar3 == 0 && uVar5 != param_1) {
        punt_bios_to_rescuer(param_3);
        iVar3 = bvec_alloc(param_1,param_2,aiStack_24,*(undefined4 *)(param_3 + 0xc));
      }
      if (iVar3 == 0) {
        mempool_free(iVar1,*(undefined4 *)(param_3 + 8));
        return 0;
      }
      *(ushort *)(iVar4 + 0x10) = *(ushort *)(iVar4 + 0x10) | (ushort)(aiStack_24[0] << 0xc);
      goto LAB_c0517c22;
    }
  }
  iVar3 = iVar4 + 0x60;
  if (param_2 == 0) {
    iVar3 = 0;
  }
LAB_c0517c22:
  *(int *)(iVar4 + 0x5c) = param_3;
  *(short *)(iVar4 + 0x52) = (short)param_2;
  *(int *)(iVar4 + 0x58) = iVar3;
  return iVar4;
}
