// 功能：从 SWIOTLB 池为单缓冲区分配反弹页：计算对齐与所需槽数，在占用位图中查找满足对齐且不跨边界的区间并置占用位，按方向拷贝数据后返回池内物理地址；池满时限速 dev_warn 并返回错误地址，状态损坏时 panic。
// 名称：swiotlb_tbl_map_single
// 地址：0xc0543234
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int swiotlb_tbl_map_single(int param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar7;
  uint *puVar6;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;

  if (DAT_c08480f4 != '\0') {
                    /* WARNING: Subroutine does not return */
    panic(
         "Can not allocate SWIOTLB buffer earlier and can\'t now provide you with the DMA bounce buffer"
         );
  }
  if ((*(int *)(param_1 + 0xdc) == 0) ||
     (uVar5 = *(uint *)(*(int *)(param_1 + 0xdc) + 4), uVar5 == 0)) {
    uVar5 = 0x200000;
  }
  else {
    param_2 = param_2 & uVar5;
    if (uVar5 == 0xffffffff) {
      uVar5 = 0x200000;
    }
    else {
      uVar5 = uVar5 + 0x800 >> 0xb;
    }
  }
  if (param_4 < 0x1000) {
    iVar11 = 1;
  }
  else {
    iVar11 = 2;
  }
  uVar9 = param_4 + 0x7ff >> 0xb;
  if (uVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05433a2);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  uVar10 = -iVar11 & _DAT_c08480f8 + -1 + iVar11;
  if (_DAT_c08480e4 <= uVar10) {
    uVar10 = 0;
  }
  uVar8 = uVar10;
LAB_c05432a0:
  iVar2 = iommu_is_span_boundary(uVar8,uVar9,param_2 + 0x7ff >> 0xb,uVar5);
  if (iVar2 == 0) {
    puVar3 = (uint *)(_DAT_c08480fc + uVar8 * 4);
    if (uVar9 <= *(uint *)(_DAT_c08480fc + uVar8 * 4)) {
      _DAT_c08480f8 = uVar8 + uVar9;
      if ((int)uVar8 < (int)_DAT_c08480f8) {
        puVar4 = (uint *)(_DAT_c08480fc + _DAT_c08480f8 * 4);
        puVar6 = puVar3;
        do {
          puVar7 = puVar6 + 1;
          *puVar6 = 0;
          puVar6 = puVar7;
        } while (puVar7 != puVar4);
      }
      uVar5 = 0;
      if (uVar8 * -0x2000000 != 0) {
        do {
          puVar3 = puVar3 + -1;
          if (*puVar3 == 0) break;
          uVar5 = uVar5 + 1;
          *puVar3 = uVar5;
        } while ((~uVar5 + uVar8 & 0x7f) != 0x7f);
      }
      if (_DAT_c08480e4 <= _DAT_c08480f8) {
        _DAT_c08480f8 = 0;
      }
      iVar2 = _DAT_c0848100 + uVar8 * 0x800;
      iVar11 = param_3;
      piVar12 = (int *)(uVar8 * 4 + _DAT_c0848104);
      do {
        *piVar12 = iVar11;
        iVar11 = iVar11 + 0x800;
        piVar12 = piVar12 + 1;
      } while (param_3 + uVar9 * 0x800 != iVar11);
      if (param_5 < 2) {
        swiotlb_bounce(param_3,iVar2,param_4,1);
        return iVar2;
      }
      return iVar2;
    }
  }
  uVar8 = uVar8 + iVar11;
  if (_DAT_c08480e4 <= uVar8) {
    uVar8 = 0;
  }
  if (uVar10 == uVar8) {
    iVar11 = __printk_ratelimit("swiotlb_tbl_map_single");
    if (iVar11 == 0) {
      return -1;
    }
    dev_warn(param_1,"swiotlb buffer is full (sz: %zd bytes)\n",param_4);
    return -1;
  }
  goto LAB_c05432a0;
}
