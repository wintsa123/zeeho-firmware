// 功能：功能未能确认；可见对 __cleancache_get_page、squashfs_read_metadata 的调用。
// 名称：squashfs_symlink_readpage
// 地址：0xc04d47ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 squashfs_symlink_readpage(undefined4 param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  byte in_Q;
  uint in_cpsr;
  undefined8 uVar14;
  int aiStack_50 [3];
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar6 = param_2[2];
  iStack_3c = *(int *)param_2[1];
  uStack_30 = *(undefined4 *)(iStack_3c + -0x38);
  uStack_2c = *(undefined4 *)(iStack_3c + -0x34);
  iVar9 = *(int *)(iStack_3c + 0x1c);
  iVar8 = *(int *)(iStack_3c + 0x30);
  uStack_34 = *(undefined4 *)(iStack_3c + -0x30);
  iStack_44 = *(int *)(iVar9 + 600);
  if ((*(int *)(*(int *)(*(int *)param_2[1] + 0x1c) + 0x280) < 0) ||
     (iVar1 = __cleancache_get_page(param_2), iVar1 != 0)) {
    iVar1 = uVar6 * 0x1000;
    if (iVar1 != 0) {
      aiStack_50[0] = iVar1;
      uVar14 = squashfs_read_metadata(iVar9,0,&uStack_30,&uStack_34);
      cVar12 = (int)uVar14 < 0;
      cVar13 = (int)uVar14 == 0;
      cVar10 = '\x01';
      cVar11 = '\0';
      if ((bool)cVar12) {
        aiStack_50[0] = *(int *)(iStack_3c + -0x30);
        printk(&DAT_c0758bd4,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(iStack_3c + -0x38),
               *(undefined4 *)(iStack_3c + -0x34));
        uVar4 = extraout_r1;
LAB_c04d4982:
        disableIRQinterrupts();
        *param_2 = *param_2 | 2;
        unlock_page(param_2,uVar4,
                    (uint)(byte)(cVar12 << 4 | cVar13 << 3 | cVar10 << 2 | cVar11 << 1 | in_Q) <<
                    0x1b);
        return 0;
      }
    }
    iVar8 = iVar8 + uVar6 * -0x1000;
    if (0 < iVar8) {
      iVar1 = 0;
      uVar6 = (uint)aiStack_50 & 0xffffe000;
      if (0xfff < iVar8) {
        iVar8 = 0x1000;
      }
      do {
        aiStack_50[0] = 0;
        uVar14 = squashfs_cache_get(iVar9,*(undefined4 *)(iStack_44 + 0xc),uStack_30,uStack_2c);
        iVar2 = (int)uVar14;
        cVar12 = *(int *)(iVar2 + 0x1c) < 0;
        cVar13 = *(int *)(iVar2 + 0x1c) == 0;
        cVar10 = '\x01';
        cVar11 = '\0';
        if (!(bool)cVar13) {
          aiStack_50[0] = *(int *)(iStack_3c + -0x30);
          printk(&DAT_c0758bd4,(int)((ulonglong)uVar14 >> 0x20),*(undefined4 *)(iStack_3c + -0x38),
                 *(undefined4 *)(iStack_3c + -0x34));
          squashfs_cache_put(iVar2);
          uVar4 = extraout_r1_00;
          goto LAB_c04d4982;
        }
        *(int *)(*(int *)(uVar6 + 0xc) + 0x468) = *(int *)(*(int *)(uVar6 + 0xc) + 0x468) + 1;
        iVar7 = ((int)param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
        iVar3 = squashfs_copy_data(iVar7 + iVar1,iVar2,uStack_34);
        if (iVar8 - iVar1 == iVar3) {
          if (iVar8 != 0x1000) {
            iStack_40 = iVar3;
            __memzero(iVar7 + iVar8);
            iVar3 = iStack_40;
          }
        }
        else {
          uStack_30 = *(undefined4 *)(iVar2 + 0x10);
          uStack_2c = *(undefined4 *)(iVar2 + 0x14);
        }
        *(int *)(*(int *)(uVar6 + 0xc) + 0x468) = *(int *)(*(int *)(uVar6 + 0xc) + 0x468) + -1;
        if (*(int *)(*(int *)(uVar6 + 0xc) + 0x468) < 0) {
          iStack_40 = iVar3;
          warn_slowpath_null("include/linux/uaccess.h",0x12);
          iVar3 = iStack_40;
        }
        iVar1 = iVar1 + iVar3;
        squashfs_cache_put(iVar2);
        uStack_34 = 0;
      } while (iVar1 < iVar8);
    }
  }
  flush_dcache_page(param_2);
  disableIRQinterrupts();
  *param_2 = *param_2 | 8;
  uVar6 = param_2[5];
  iVar8 = uVar6 << 0x1f;
  if (iVar8 < 0) {
    puVar5 = (uint *)(uVar6 - 1);
  }
  else {
    puVar5 = param_2;
  }
  disableIRQinterrupts();
  *puVar5 = *puVar5 | 0x10000;
  unlock_page(param_2,(uint)(byte)((iVar8 < 0) << 4 | (iVar8 == 0) << 3 | ((uVar6 & 2) != 0) << 2 |
                                   ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0)
                      << 0x1b);
  return 0;
}
