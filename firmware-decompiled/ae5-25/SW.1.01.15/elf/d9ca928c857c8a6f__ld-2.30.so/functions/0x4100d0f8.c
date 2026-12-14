// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41010b3c、GL、FUN_41013978，使用字符串 "GL(dl_tls_dtv_slotinfo_list) != NULL"，并访问全局量 LAB_4100d160，根据条件分支处理。
// 名称：FUN_4100d0f8
// 地址：0x4100d0f8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100d0f8(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint local_38;

  if (_rtld_global._2064_4_ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_tls_dtv_slotinfo_list) != NULL","dl-tls.c",0x8d,"_dl_determine_tlsoffset");
  }
  if (*(int *)(_rtld_global._2064_4_ + 4) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("GL(dl_tls_dtv_slotinfo_list)->next == NULL","dl-tls.c",0x90,
                 "_dl_determine_tlsoffset");
  }
  iVar6 = *(int *)(_rtld_global._2064_4_ + 0xc);
  if (iVar6 == 0) {
    _rtld_global._2072_4_ = 0x690;
    uVar9 = 8;
    local_38 = 0x10;
  }
  else {
    iVar3 = _rtld_global._2064_4_ + 0xc;
    iVar4 = *(int *)_rtld_global._2064_4_;
    uVar9 = 8;
    local_38 = 0x10;
    iVar10 = 0;
    uVar13 = 0;
    uVar11 = 0;
    do {
      if (iVar4 == iVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("cnt < GL(dl_tls_dtv_slotinfo_list)->len","dl-tls.c",0xe5,
                     "_dl_determine_tlsoffset");
      }
      uVar2 = *(uint *)(iVar6 + 0x23c);
      uVar12 = uVar13 - uVar11;
      uVar7 = *(uint *)(iVar6 + 0x238);
      if (local_38 < uVar2) {
        local_38 = uVar2;
      }
      uVar5 = -*(int *)(iVar6 + 0x240) & uVar2 - 1;
      if (uVar12 < uVar7) {
        iVar8 = uVar7 - uVar5;
LAB_4100d160:
        iVar1 = FUN_41013978((uVar9 - 1) + uVar2);
        iVar1 = uVar2 * iVar1;
        if (iVar1 - uVar9 < uVar5) {
          iVar1 = iVar1 + uVar2;
        }
        uVar5 = iVar1 - uVar5;
        *(uint *)(iVar6 + 0x244) = uVar5;
        bVar14 = uVar12 < uVar5 - uVar9;
        uVar7 = uVar11;
        if (bVar14) {
          uVar7 = uVar9;
        }
        uVar9 = iVar8 + iVar1;
        if (bVar14) {
          uVar13 = uVar5;
        }
      }
      else {
        iVar8 = uVar7 - uVar5;
        iVar1 = FUN_41013978((uVar11 - 1) + uVar2);
        iVar1 = uVar2 * iVar1;
        if (iVar1 - uVar11 < uVar5) {
          iVar1 = iVar1 + uVar2;
        }
        uVar7 = iVar1 + iVar8;
        if (uVar13 < uVar7) goto LAB_4100d160;
        *(uint *)(iVar6 + 0x244) = iVar1 - uVar5;
      }
      iVar10 = iVar10 + 1;
      iVar6 = *(int *)(iVar3 + iVar10 * 8);
      uVar11 = uVar7;
    } while (iVar6 != 0);
    _rtld_global._2072_4_ = uVar9 + 0x68f & 0xfffffff0;
  }
  _rtld_global._2076_4_ = uVar9;
  _rtld_global._2080_4_ = local_38;
  return;
}
