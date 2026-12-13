// 功能：复制 from_iter_nocache。
// 名称：copy_from_iter_nocache
// 地址：0xc0539c80
// 组件：Linux
// 反编译器：Ghidra 12.2

uint copy_from_iter_nocache(void *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint __n;
  int *piVar12;
  uint uVar13;
  uint uVar14;

  uVar5 = *param_3;
  if ((uVar5 & 8) != 0) {
    warn_slowpath_null("lib/iov_iter.c",0x23f);
    return 0;
  }
  uVar7 = param_3[2];
  if (uVar7 <= param_2) {
    param_2 = uVar7;
  }
  if (uVar7 != 0) {
    __n = param_3[1];
    if ((int)(uVar5 << 0x1d) < 0) {
      uVar8 = param_3[3];
      uVar5 = uVar8;
      if (param_2 != 0) {
        iVar3 = 0;
        uVar7 = param_2;
        do {
          do {
            iVar9 = uVar5 + iVar3 * 0xc;
            uVar11 = *(int *)(iVar9 + 4) - __n;
            if (uVar7 <= uVar11) {
              uVar11 = uVar7;
            }
          } while (uVar11 == 0);
          pvVar4 = (void *)((int)param_1 + uVar11);
          memcpy_from_page(param_1,*(undefined4 *)(uVar5 + iVar3 * 0xc),*(int *)(iVar9 + 8) + __n,
                           uVar11);
          uVar13 = param_3[3];
          uVar5 = uVar13;
          if ((uVar7 < uVar11) && (DAT_c08347d4 == '\0')) {
            DAT_c08347d4 = '\x01';
            warn_slowpath_fmt("include/linux/bvec.h",0x49,
                              "Attempted to advance past end of bvec iter\n");
            uVar5 = param_3[3];
          }
          do {
            iVar9 = iVar3 * 0xc;
            uVar10 = uVar7;
            if (uVar11 <= uVar7) {
              uVar10 = uVar11;
            }
            uVar6 = *(uint *)(uVar13 + iVar9 + 4);
            uVar14 = uVar6 - __n;
            if (uVar14 <= uVar10) {
              uVar10 = uVar14;
            }
            __n = __n + uVar10;
            uVar11 = uVar11 - uVar10;
            uVar7 = uVar7 - uVar10;
            if (uVar6 == __n) {
              iVar3 = iVar3 + 1;
              iVar9 = iVar9 + 0xc;
              __n = 0;
            }
          } while (uVar11 != 0);
          param_1 = pvVar4;
        } while (uVar7 != 0);
        uVar7 = param_3[2];
        uVar5 = iVar9 + uVar5;
      }
      param_3[3] = uVar5;
      param_3[4] = param_3[4] + ((int)(uVar5 - uVar8) >> 2) * 0x55555555;
    }
    else if ((int)(uVar5 << 0x1e) < 0) {
      piVar12 = (int *)param_3[3];
      uVar5 = piVar12[1] - __n;
      if (param_2 <= piVar12[1] - __n) {
        uVar5 = param_2;
      }
      if (uVar5 == 0) {
        uVar7 = param_2;
      }
      else {
        pvVar4 = (void *)(*piVar12 + __n);
        __n = __n + uVar5;
        mmiocpy(param_1,pvVar4,uVar5);
        uVar7 = param_2 - uVar5;
        param_1 = (void *)((int)param_1 + uVar5);
      }
      if (uVar7 != 0) {
        while( true ) {
          do {
            puVar1 = (uint *)(piVar12 + 3);
            piVar12 = piVar12 + 2;
            __n = *puVar1;
            if (uVar7 <= *puVar1) {
              __n = uVar7;
            }
          } while (__n == 0);
          mmiocpy(param_1,(void *)*piVar12,__n);
          uVar7 = uVar7 - __n;
          if (uVar7 == 0) break;
          param_1 = (void *)((int)param_1 + __n);
        }
      }
      uVar5 = piVar12[1];
      uVar8 = param_3[3];
      if (uVar5 == __n) {
        piVar12 = piVar12 + 2;
      }
      param_3[3] = (uint)piVar12;
      if (uVar5 == __n) {
        __n = 0;
      }
      uVar7 = param_3[2];
      param_3[4] = param_3[4] - ((int)((int)piVar12 - uVar8) >> 3);
    }
    else {
      piVar12 = (int *)param_3[3];
      uVar5 = piVar12[1] - __n;
      if (param_2 <= piVar12[1] - __n) {
        uVar5 = param_2;
      }
      if (uVar5 == 0) {
        bVar2 = true;
        uVar7 = param_2;
      }
      else {
        iVar3 = arm_copy_from_user(param_1,*piVar12 + __n,uVar5);
        __n = (__n + uVar5) - iVar3;
        bVar2 = iVar3 == 0;
        uVar7 = (param_2 - uVar5) + iVar3;
        param_1 = (void *)((int)param_1 + uVar5);
      }
      if (uVar7 == 0) {
        bVar2 = false;
      }
      if (bVar2) {
        while( true ) {
          do {
            puVar1 = (uint *)(piVar12 + 3);
            piVar12 = piVar12 + 2;
            uVar5 = *puVar1;
            if (uVar7 <= *puVar1) {
              uVar5 = uVar7;
            }
          } while (uVar5 == 0);
          iVar3 = arm_copy_from_user(param_1,*piVar12,uVar5);
          uVar7 = iVar3 + (uVar7 - uVar5);
          __n = uVar5 - iVar3;
          if (iVar3 != 0 || uVar7 == 0) break;
          param_1 = (void *)((int)param_1 + uVar5);
        }
      }
      uVar8 = piVar12[1];
      param_2 = param_2 - uVar7;
      uVar7 = param_3[2];
      uVar5 = param_3[3];
      if (uVar8 == __n) {
        piVar12 = piVar12 + 2;
      }
      param_3[3] = (uint)piVar12;
      if (uVar8 == __n) {
        __n = 0;
      }
      param_3[4] = param_3[4] - ((int)((int)piVar12 - uVar5) >> 3);
    }
    param_3[1] = __n;
    param_3[2] = uVar7 - param_2;
  }
  return param_2;
}
