// 功能：在两个 bio（含链式 bio）之间搬运数据：按各自 bvec 的页、偏移和长度计算可复制片段，使用 mmiocpy 逐段复制并推进迭代器，遇到链尾停止。
// 名称：bio_copy_data
// 地址：0xc05171d4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bio_copy_data(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  uint __n;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  uVar9 = param_2[8];
  iVar7 = param_2[10];
  uVar8 = param_1[8];
  iVar10 = param_1[9];
  iStack_34 = param_2[9];
  uVar11 = (uint)&piStack_38 & 0xffffe000;
  iVar6 = param_1[10];
  piStack_38 = param_2;
  do {
    while( true ) {
      if (uVar9 == 0) {
        piStack_38 = (int *)*piStack_38;
        if (piStack_38 == (int *)0x0) {
          return;
        }
        uVar9 = piStack_38[8];
        iStack_34 = piStack_38[9];
        iVar7 = piStack_38[10];
      }
      if (uVar8 == 0) {
        param_1 = (int *)*param_1;
        if (param_1 == (int *)0x0) {
          return;
        }
        uVar8 = param_1[8];
        iVar10 = param_1[9];
        iVar6 = param_1[10];
      }
      iVar2 = piStack_38[0x16] + iStack_34 * 0xc;
      iVar3 = *(int *)(iVar2 + 8);
      iVar1 = param_1[0x16] + iVar10 * 0xc;
      iVar5 = *(int *)(piStack_38[0x16] + iStack_34 * 0xc);
      __n = *(int *)(iVar2 + 4) - iVar7;
      if (uVar9 <= __n) {
        __n = uVar9;
      }
      iStack_30 = *(int *)(param_1[0x16] + iVar10 * 0xc);
      uVar12 = *(int *)(iVar1 + 4) - iVar6;
      if (uVar8 <= __n) {
        __n = uVar8;
      }
      iStack_2c = iVar6 + *(int *)(iVar1 + 8);
      if (uVar12 <= __n) {
        __n = uVar12;
      }
      *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + 1;
      iVar5 = iVar5 - _DAT_c08424f8;
      *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + 1;
      mmiocpy((void *)((iStack_30 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + iStack_2c),
              (void *)((iVar5 >> 5) * 0x1000 + 0x7f000000 + iVar7 + iVar3),__n);
      *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar11 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + -1;
      if (*(int *)(*(int *)(uVar11 + 0xc) + 0x468) < 0) {
        warn_slowpath_null("include/linux/uaccess.h",0x12);
      }
      if (((uint)piStack_38[3] >> 0x1d) - 2 < 3) break;
      iStack_30 = piStack_38[0x16];
      if ((uVar9 < __n) && (DAT_c08347ae == '\0')) {
        DAT_c08347ae = '\x01';
        warn_slowpath_fmt("include/linux/bvec.h",0x49,"Attempted to advance past end of bvec iter\n"
                         );
      }
      if (__n != 0) {
        sVar4 = __n;
        do {
          uVar12 = sVar4;
          if (uVar9 <= sVar4) {
            uVar12 = uVar9;
          }
          iVar1 = *(int *)(iStack_34 * 0xc + iStack_30 + 4);
          uVar13 = iVar1 - iVar7;
          if (uVar13 <= uVar12) {
            uVar12 = uVar13;
          }
          iVar7 = iVar7 + uVar12;
          sVar4 = sVar4 - uVar12;
          uVar9 = uVar9 - uVar12;
          if (iVar1 == iVar7) {
            iStack_34 = iStack_34 + 1;
            iVar7 = 0;
          }
        } while (sVar4 != 0);
        goto LAB_c0517378;
      }
      if (((uint)param_1[3] >> 0x1d) - 2 < 3) {
LAB_c0517384:
        uVar8 = uVar8 - __n;
      }
    }
    uVar9 = uVar9 - __n;
LAB_c0517378:
    if (((uint)param_1[3] >> 0x1d) - 2 < 3) goto LAB_c0517384;
    iStack_30 = param_1[0x16];
    if ((uVar8 < __n) && (DAT_c08347ae == '\0')) {
      DAT_c08347ae = '\x01';
      warn_slowpath_fmt("include/linux/bvec.h",0x49,"Attempted to advance past end of bvec iter\n");
    }
    while (__n != 0) {
      uVar12 = uVar8;
      if (__n <= uVar8) {
        uVar12 = __n;
      }
      iVar1 = *(int *)(iVar10 * 0xc + iStack_30 + 4);
      uVar13 = iVar1 - iVar6;
      if (uVar12 <= uVar13) {
        uVar13 = uVar12;
      }
      iVar6 = iVar6 + uVar13;
      __n = __n - uVar13;
      uVar8 = uVar8 - uVar13;
      if (iVar1 == iVar6) {
        iVar10 = iVar10 + 1;
        iVar6 = 0;
      }
    }
  } while( true );
}
