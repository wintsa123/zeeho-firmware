// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d87a54、FUN_ram_02e484da、FUN_ram_02e4818a、FUN_ram_02e48576，使用字符串 "[Aud_Timer] Decoder drop all, UpdateDumpAncho…"，并访问全局量 LAB_ram_02d87f92，根据条件分支处理。
// 名称：FUN_ram_02d87d72
// 地址：0x2d87d72
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d87f4a) */
/* WARNING: Removing unreachable block (ram,0x02d87f6a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d87d72(int param_1,int param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int unaff_gp;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;

  uVar1 = *(undefined1 *)(param_1 + 0x1b0);
  iVar11 = *(int *)(param_1 + 0x120);
  iVar12 = *(int *)(param_1 + 0x11c);
  if ((*(byte *)(param_2 + 0xe) >> 1 & 1) != 0) {
    FUN_ram_02d87a54(param_2);
    if ((*(uint *)(param_2 + 0x38) >> 0xc & 1) != 0) {
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xffffefff;
    }
    if (*(int *)(unaff_gp + -0x1defc) != 0xa000) {
      return;
    }
    pcVar2 = "[Aud_Timer] Decoder drop all, UpdateDumpAnchor return! Line:%d\n";
    uVar6 = 0x14f1;
    goto LAB_ram_02d87f92;
  }
  iVar3 = FUN_ram_02e484da(uVar1);
  if (iVar3 == 0) {
    if (*(int *)(unaff_gp + -0x1defc) != 0xa000) {
      return;
    }
    pcVar2 = "[Aud_Timer] BS start address error, UpdateDumpAnchor return! Line:%d\n";
    uVar6 = 0x14f9;
    goto LAB_ram_02d87f92;
  }
  iVar8 = *(int *)(param_1 + 0x124);
  iVar10 = *(int *)(param_1 + 0x180);
  if (iVar8 == iVar11) {
    if ((iVar8 == iVar12) && (iVar10 == 0)) {
      uVar4 = FUN_ram_02e4818a(uVar1);
      piVar5 = (int *)(*(int *)(param_1 + 0x118) + iVar8 * 0x18);
      uVar7 = piVar5[4] - iVar3;
      uVar9 = *piVar5 - iVar3;
      if (uVar9 < uVar7) {
        uVar9 = uVar7 - uVar9;
      }
      else {
        iVar11 = FUN_ram_02e48576(uVar1);
        if (uVar7 == 0) goto LAB_ram_02d87e90;
        uVar9 = (uVar9 - uVar7) + iVar11;
      }
      if ((uVar4 != uVar7) && (uVar7 - uVar4 <= uVar9)) {
LAB_ram_02d87e8c:
        FUN_ram_02e481f8(uVar1,uVar7);
      }
    }
    else if ((iVar10 == 0) &&
            (iVar11 = FUN_ram_02e484da(*(undefined1 *)(param_1 + 0x1b0)), iVar11 != 0)) {
      iVar12 = *(int *)(*(int *)(param_1 + 0x118) + *(int *)(param_1 + 0x124) * 0x18);
      uVar7 = *(uint *)(param_1 + 0x1b4);
      iVar11 = iVar12 - iVar11;
      if (iVar12 == 0) {
        iVar11 = 0;
      }
      iVar12 = iVar11 - uVar7;
      if (iVar11 <= (int)uVar7) {
        iVar11 = FUN_ram_02e48576(*(undefined1 *)(param_1 + 0x1b0));
        iVar12 = iVar11 + iVar12;
      }
      if (iVar12 < 0x100) goto LAB_ram_02d87e8c;
    }
LAB_ram_02d87e90:
    if ((*(uint *)(param_2 + 0x38) >> 0xc & 1) != 0) {
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xffffefff;
    }
    if (*(int *)(unaff_gp + -0x1defc) != 0xa000) {
      return;
    }
    pcVar2 = "[Aud_Timer] No valid anchor, UpdateDumpAnchor return! Line:%d\n";
    uVar6 = 0x1536;
    goto LAB_ram_02d87f92;
  }
  if (((*(int *)(param_1 + 0x184) != 0) && (*(int *)(param_1 + 0x184) != 3)) &&
     (_DAT_ram_9c00200c == 0)) {
    *(undefined4 *)(param_1 + 0x184) = 4;
  }
  if (iVar10 == 0) {
    piVar5 = (int *)(*(int *)(param_1 + 0x118) + iVar11 * 0x18);
  }
  else {
    piVar5 = (int *)(*(int *)(param_1 + 0x118) + *(int *)(param_1 + 0x188) * 0x18);
    if (iVar10 == 2) {
      if ((*(uint *)(unaff_gp + -0x1dffc) & 0x90) == 0) {
        if ((piVar5[2] == -1) && (piVar5[3] == -1)) {
          FUN_ram_02e6869e("Audio anchor(%d) doesn\'t have PTS, why the need_sync_PTS flag is on?\n"
                          );
        }
        else {
          if (*(char *)(unaff_gp + -0x1e321) != '\x03') {
            pcVar2 = "STC is not valid, we can not check the synchronization between PTS and STC.\n"
            ;
            goto LAB_ram_02d87f30;
          }
          uVar13 = FUN_ram_02e260fa();
          lVar14 = FUN_ram_02da36c2(piVar5[2],piVar5[3],uVar13);
          if (0x1c1 < lVar14) goto LAB_ram_02d87fc4;
        }
      }
      else {
        pcVar2 = "audio sync was disable, audio doesn\'t need to sync STC\n";
LAB_ram_02d87f30:
        FUN_ram_02e6869e(pcVar2);
      }
LAB_ram_02d87fb6:
      *(undefined4 *)(param_1 + 0x188) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x180) = 0;
    }
    else {
      lVar14 = *(longlong *)(piVar5 + 2);
      lVar15 = FUN_ram_02d7f44c(*(undefined4 *)(param_2 + 8));
      if (lVar14 <= lVar15) goto LAB_ram_02d87fb6;
LAB_ram_02d87fc4:
      iVar11 = *(int *)(param_1 + 0x188) + -1;
      if (iVar11 < 0) {
        iVar11 = 0x7ff;
      }
      piVar5 = (int *)(*(int *)(param_1 + 0x118) + iVar11 * 0x18);
    }
  }
  if ((*piVar5 == 0) || (piVar5[4] == 0)) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa000) {
      pcVar2 = "[Aud_Timer] Anchor info is invalid, UpdateDumpAnchor return! Line:%d\n";
      uVar6 = 0x1594;
LAB_ram_02d87f92:
      FUN_ram_02e6869e(pcVar2,uVar6);
      return;
    }
  }
  else {
    FUN_ram_02e481f8(uVar1,piVar5[4] - iVar3);
    if ((*(uint *)(param_2 + 0x38) >> 0xc & 1) != 0) {
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xffffefff;
      return;
    }
  }
  return;
}
