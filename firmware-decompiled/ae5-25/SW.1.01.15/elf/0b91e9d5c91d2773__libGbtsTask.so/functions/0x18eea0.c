// 功能：实现 CsrSdReadServiceListExt：查询、读取或获取所需数据；调用 FUN_0018e9cc、__stack_chk_fail、CsrPmemAlloc、memcmp，操作全局量 LAB_0018eec6、LAB_0018eef8，根据条件分支处理，包含循环遍历。
// 名称：CsrSdReadServiceListExt
// 地址：0x18eea0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSdReadServiceListExt(int param_1,uint param_2,int *param_3,int *param_4)

{
  undefined1 *puVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int local_50;
  int local_44;

  iVar4 = __stack_chk_guard;
  iVar5 = FUN_0018e9cc();
  if (iVar5 == 0) {
LAB_0018eec6:
    if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar5);
    }
    return;
  }
  local_50 = 0;
  iVar6 = CsrPmemAlloc(iVar5 << 2);
  *param_4 = iVar6;
  iVar6 = CsrPmemAlloc(iVar5);
  *param_3 = iVar6;
  uVar14 = 0;
LAB_0018eef8:
  while ((uVar14 < param_2 && (local_50 < iVar5))) {
    uVar10 = uVar14 + 2 & 0xffff;
    uVar7 = (uint)CONCAT11(*(undefined1 *)(param_1 + (uVar14 + 3 & 0xffff)),
                           *(undefined1 *)(param_1 + uVar10));
    uVar13 = (uint)CONCAT11(*(undefined1 *)(param_1 + (uVar14 + 1 & 0xffff)),
                            *(undefined1 *)(param_1 + uVar14));
    sVar3 = (short)uVar14;
    if (uVar7 - 2 < 2) goto LAB_0018f00a;
    if (uVar7 - 4 < 2) {
      iVar6 = uVar13 - 2;
      if ((int)(uVar13 - 2) < 0) {
        iVar6 = uVar13 + 1;
      }
      iVar6 = iVar6 >> 2;
      uVar14 = uVar14 + 4 & 0xffff;
      local_44 = iVar6 + -1;
      if (iVar6 != 0) {
        iVar16 = local_50 << 2;
        iVar11 = local_50;
        do {
          iVar8 = *param_4;
          uVar9 = CsrPmemAlloc(4);
          iVar17 = 0;
          *(undefined4 *)(iVar8 + iVar16) = uVar9;
          *(undefined1 *)(*param_3 + iVar11) = 1;
          do {
            *(undefined1 *)(*(int *)(*param_4 + iVar16) + iVar17) =
                 *(undefined1 *)(param_1 + (uVar14 + iVar17 & 0xffff));
            iVar17 = iVar17 + 1;
          } while (iVar17 != 4);
          iVar6 = iVar6 + -1;
          iVar11 = iVar11 + 1;
          uVar14 = uVar14 + 4 & 0xffff;
          iVar16 = iVar16 + 4;
        } while (iVar6 != 0);
        iVar6 = local_44 * 4;
        uVar15 = sVar3 + 8;
        goto LAB_0018f07a;
      }
    }
    else if (uVar7 - 6 < 2) {
      iVar6 = uVar13 - 2;
      if ((int)(uVar13 - 2) < 0) {
        iVar6 = uVar13 + 0xd;
      }
      iVar6 = iVar6 >> 4;
      iVar11 = iVar6 + -1;
      if (iVar6 == 0) {
        uVar14 = uVar14 + 4 & 0xffff;
      }
      else {
        iVar17 = local_50 << 2;
        iVar16 = local_50;
        uVar7 = uVar14 + 0x14;
        do {
          uVar7 = uVar7 & 0xffff;
          uVar10 = uVar7 - 0x10 & 0xffff;
          iVar8 = memcmp((void *)(param_1 + uVar10),&DAT_003151e8,0xc);
          if (iVar8 == 0) {
            iVar8 = *param_4;
            uVar9 = CsrPmemAlloc(4);
            uVar10 = uVar7 - 4;
            *(undefined4 *)(iVar8 + iVar17) = uVar9;
            *(undefined1 *)(*param_3 + iVar16) = 1;
            iVar8 = 0;
            do {
              uVar13 = uVar10 & 0xffff;
              uVar10 = uVar13 + 1;
              *(undefined1 *)(*(int *)(*param_4 + iVar17) + iVar8) =
                   *(undefined1 *)(param_1 + uVar13);
              iVar8 = iVar8 + 1;
            } while (iVar8 != 4);
          }
          else {
            iVar8 = *param_4;
            uVar9 = CsrPmemAlloc(0x10);
            iVar12 = 0;
            *(undefined4 *)(iVar8 + iVar17) = uVar9;
            *(undefined1 *)(*param_3 + iVar16) = 2;
            do {
              *(undefined1 *)(*(int *)(*param_4 + iVar17) + iVar12) =
                   *(undefined1 *)(param_1 + (uVar10 + iVar12 & 0xffff));
              iVar12 = iVar12 + 1;
            } while (iVar12 != 0x10);
          }
          iVar6 = iVar6 + -1;
          uVar7 = uVar7 + 0x10;
          iVar16 = iVar16 + 1;
          iVar17 = iVar17 + 4;
        } while (iVar6 != 0);
        local_50 = iVar11 + local_50 + 1;
        uVar14 = iVar11 * 0x10 + (uVar14 + 0x14 & 0xffff) & 0xffff;
      }
    }
    else {
      uVar14 = uVar13 + uVar10 & 0xffff;
    }
  }
  goto LAB_0018eec6;
LAB_0018f00a:
  uVar14 = uVar14 + 4 & 0xffff;
  iVar6 = (int)(uVar13 - 2) / 2;
  local_44 = iVar6 + -1;
  if (iVar6 != 0) {
    iVar16 = local_50 << 2;
    iVar11 = local_50;
    do {
      iVar17 = *param_4;
      uVar9 = CsrPmemAlloc(2);
      uVar7 = uVar14 + 1;
      *(undefined4 *)(iVar17 + iVar16) = uVar9;
      iVar6 = iVar6 + -1;
      *(undefined1 *)(*param_3 + iVar11) = 0;
      iVar11 = iVar11 + 1;
      puVar1 = (undefined1 *)(param_1 + uVar14);
      uVar14 = uVar14 + 2 & 0xffff;
      **(undefined1 **)(*param_4 + iVar16) = *puVar1;
      piVar2 = (int *)(*param_4 + iVar16);
      iVar16 = iVar16 + 4;
      *(undefined1 *)(*piVar2 + 1) = *(undefined1 *)(param_1 + (uVar7 & 0xffff));
    } while (iVar6 != 0);
    iVar6 = local_44 * 2;
    uVar15 = sVar3 + 6;
LAB_0018f07a:
    uVar14 = iVar6 + (uint)uVar15 & 0xffff;
    local_50 = local_44 + local_50 + 1;
  }
  goto LAB_0018eef8;
}
