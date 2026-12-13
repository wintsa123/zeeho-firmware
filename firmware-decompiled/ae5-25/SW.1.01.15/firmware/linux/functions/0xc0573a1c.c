// 功能：功能未能确认；可见对 gckCOMMAND_EnterCommit、gckOS_AcquireMutex 的调用。
// 名称：gckCOMMAND_Commit
// 地址：0xc0573a1c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gckCOMMAND_Commit(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                     undefined4 param_6)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int iStack_254;
  uint *puStack_250;
  int iStack_24c;
  int iStack_248;
  int iStack_240;
  uint uStack_238;
  int *piStack_224;
  int iStack_220;
  undefined1 auStack_21c [4];
  int iStack_218;
  undefined1 auStack_214 [4];
  int *piStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  int iStack_1f4;
  int iStack_1f0;
  uint uStack_1ec;
  int iStack_1e8;
  undefined4 uStack_1e4;
  undefined1 auStack_1e0 [8];
  int aiStack_1d8 [26];
  int aiStack_170 [83];

  piVar18 = param_5;
  piStack_224 = (int *)0x0;
  iVar11 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  iStack_220 = 0;
  uStack_1f8 = 0;
  if (*(int *)(iVar11 + 0xc0) == 2) {
    param_2 = 0;
  }
  piStack_210 = (int *)0x0;
  uStack_20c = 0;
  uStack_208 = 0;
  uStack_204 = 0;
  uStack_200 = 0;
  uStack_1fc = 0;
  if ((*(int *)(iVar11 + 0x5e8) == 0) || (*(int *)(*(int *)(param_1 + 4) + 0x24) == 0)) {
    bVar1 = false;
    iVar11 = gckCOMMAND_EnterCommit(param_1,0);
    if (iVar11 < 0) {
      return iVar11;
    }
  }
  else {
    iVar11 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x30),
                                0xffffffff);
    if (iVar11 < 0) {
      return iVar11;
    }
    iVar11 = gckCOMMAND_EnterCommit(param_1,0);
    if (iVar11 < 0) {
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x30));
      return iVar11;
    }
    bVar1 = true;
  }
  iVar11 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c),
                              0xffffffff);
  if (iVar11 < 0) {
    piVar17 = (int *)0x0;
    bVar2 = false;
    goto LAB_c0573dfa;
  }
  iVar8 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  iVar11 = gckOS_QueryNeedCopy(*(undefined4 *)(param_1 + 8),param_6,&piStack_224);
  if (iVar11 < 0) {
    piVar17 = (int *)0x0;
    bVar2 = false;
LAB_c0573e70:
    gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c));
LAB_c0573dfa:
    gckCOMMAND_ExitCommit(param_1,0);
joined_r0xc0574340:
    if (bVar1) {
LAB_c0573e08:
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x30));
    }
  }
  else {
    if (piStack_224 != (int *)0x0) {
      bVar2 = false;
      iVar11 = gckOS_CopyFromUserData(*(undefined4 *)(param_1 + 8),aiStack_1d8,param_3,0x68);
      piVar17 = aiStack_1d8;
      if (-1 < iVar11) goto LAB_c0573ac2;
      goto LAB_c0573e70;
    }
    iVar11 = gckOS_MapUserPointer(*(undefined4 *)(param_1 + 8),param_3,0x68,&piStack_210);
    if (iVar11 < 0) {
      piVar17 = (int *)0x0;
      bVar2 = false;
      goto LAB_c0573e70;
    }
    bVar2 = true;
    piVar17 = piStack_210;
LAB_c0573ac2:
    iVar11 = gckHARDWARE_Nop(iVar8,0,auStack_21c);
    if (((iVar11 < 0) || (iVar11 = gckHARDWARE_PipeSelect(iVar8,0,0,&iStack_218), iVar11 < 0)) ||
       (iVar11 = gckHARDWARE_Link(iVar8,0,0,0,auStack_214,0,0), iVar11 < 0)) goto LAB_c0573e70;
    iVar12 = piVar17[0xc] + piVar17[0xf];
    if (*(int *)(*(int *)(param_1 + 4) + 0xd0) != 0) {
      iVar11 = gckKERNEL_QueryPointerFromName(*(int *)(param_1 + 4),piVar17[10]);
      if (iVar11 == 0) {
        iVar11 = -1;
      }
      else {
        iVar11 = gckKERNEL_GetGPUAddress(*(undefined4 *)(param_1 + 4),iVar12,1,iVar11,&iStack_220);
        if (-1 < iVar11) goto LAB_c0573b34;
      }
      goto LAB_c0573e70;
    }
    iVar11 = gckHARDWARE_ConvertLogical(iVar8,iVar12,1,&iStack_220);
    if (iVar11 < 0) goto LAB_c0573e70;
LAB_c0573b34:
    iVar11 = gckOS_UserLogicalToPhysical(*(undefined4 *)(param_1 + 8),iVar12,auStack_1e0);
    if (iVar11 < 0) goto LAB_c0573e70;
    iVar13 = piVar17[0x10];
    iVar14 = *(int *)(param_1 + 0x8c);
    iVar4 = *(int *)(*(int *)(param_1 + 4) + 0xc);
    iVar15 = piVar17[0xf];
    iVar11 = gckOS_AtomicExchange
                       (*(undefined4 *)(param_1 + 8),*(undefined4 *)(iVar4 + 0xd4),0,&iStack_1f4);
    if (iVar11 < 0) goto LAB_c0573e70;
    if (iStack_1f4 != 0) {
      iVar11 = gckHARDWARE_FlushMMU(iVar4);
      if (-1 < iVar11) {
        if ((-1 < iStack_1f4 << 0x1e) || (*(int *)(iVar4 + 0x5ec) == 0)) goto LAB_c0573b78;
        iVar11 = gckHARDWARE_Event(iVar4,0,0,4,&uStack_1ec);
        if ((-1 < iVar11) && (iVar11 = gckHARDWARE_End(iVar4,0,&iStack_1e8), -1 < iVar11)) {
          iVar9 = uStack_1ec + iStack_1e8;
          iVar11 = gckHARDWARE_WaitLink(iVar4,0,*(int *)(param_1 + 100) + iVar9,aiStack_170,0,0);
          if (((-1 < iVar11) &&
              (iVar11 = gckCOMMAND_Reserve(param_1,iVar9,&iStack_1f0,&uStack_1e4), -1 < iVar11)) &&
             (iVar11 = gckHARDWARE_Event(iVar4,iStack_1f0,0x1d,4,&uStack_1ec), -1 < iVar11)) {
            iStack_1f0 = iStack_1f0 + uStack_1ec;
            iVar11 = gckHARDWARE_End(iVar4,iStack_1f0,&iStack_1e8);
            if (((-1 < iVar11) &&
                (iVar11 = gckENTRYQUEUE_Enqueue
                                    (*(undefined4 *)(param_1 + 4),param_1 + 0x9c,
                                     *(int *)(param_1 + 0x60) + *(int *)(param_1 + 100) + iVar9,
                                     aiStack_170[0]), -1 < iVar11)) &&
               (iVar11 = gckCOMMAND_Execute(param_1,iVar9), -1 < iVar11)) goto LAB_c0573b78;
          }
        }
      }
      goto LAB_c0573e70;
    }
LAB_c0573b78:
    puStack_250 = &uStack_1ec;
    iStack_24c = *(int *)(param_1 + 100);
    iVar4 = *(int *)(param_1 + 0xc);
    iVar11 = gckHARDWARE_WaitLink(iVar8,0,iStack_24c,puStack_250,0,0);
    if (iVar11 < 0) goto LAB_c0573e70;
    if ((uint)(iVar4 - iStack_24c) < uStack_1ec) {
      iVar11 = _NewQueue(param_1);
      if (iVar11 < 0) goto LAB_c0573e70;
      iStack_24c = *(int *)(param_1 + 100);
    }
    iVar15 = (iVar13 + iVar14) - iVar15;
    iVar13 = *(int *)(param_1 + 0x58);
    iVar14 = *(int *)(param_1 + 0x5c);
    iStack_254 = *(int *)(param_1 + 0x60);
    iVar4 = iStack_218;
    if (param_2 == 0) {
      if (piVar17[4] != *(int *)(param_1 + 0x10)) {
        iVar11 = gckHARDWARE_PipeSelect
                           (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),iVar12,piVar17[4],
                            &iStack_218);
        if (iVar11 < 0) goto LAB_c0573e70;
        iVar4 = 0;
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
      iStack_248 = iStack_220 + iVar4;
      iStack_240 = iVar15 - iVar4;
    }
    else {
      if (*(int *)(param_1 + 0x70) != param_2) {
        iVar9 = *(int *)(param_2 + 0x54);
        *(undefined4 *)(param_2 + 0x40) = 1;
        iVar11 = gckCONTEXT_Update(param_2,param_6,param_4);
        if (-1 < iVar11) {
          *(int *)(param_2 + 0x4c) = iVar9;
          iVar4 = iStack_218;
          if ((*(int *)(param_2 + 0x40) == 0) && (piVar17[7] == 0)) {
            *(undefined4 *)(param_2 + 0x48) = 1;
            if (*(int *)(param_1 + 0x10) == 0) {
              iStack_248 = *(int *)(param_2 + 0x3c) + *(int *)(iVar9 + 0x10);
              iStack_240 = *(int *)(param_2 + 0x24) - *(int *)(param_2 + 0x3c);
            }
            else {
              iStack_248 = *(int *)(param_2 + 0x38) + *(int *)(iVar9 + 0x10);
              iStack_240 = *(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x38);
            }
            if (piVar17[4] != 0) {
              iVar11 = gckHARDWARE_PipeSelect
                                 (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),iVar12,piVar17[4],
                                  &iStack_218);
              if (iVar11 < 0) goto LAB_c0573e70;
              iVar4 = 0;
            }
            iVar11 = gckHARDWARE_Link(iVar8,*(undefined4 *)(iVar9 + 0x18),iStack_220 + iVar4,
                                      iVar15 - iVar4,auStack_214,&uStack_1fc,&uStack_1f8);
            if (-1 < iVar11) goto LAB_c0573c56;
          }
          else {
            *(undefined4 *)(param_2 + 0x48) = 0;
            if (*(int *)(param_1 + 0x10) == 0) {
              iStack_248 = *(int *)(param_2 + 0x34) + *(int *)(param_2 + 0x78);
            }
            else {
              iStack_248 = *(int *)(param_2 + 0x34);
            }
            iVar10 = *(int *)(iVar9 + 0x10);
            iStack_240 = *(int *)(param_2 + 0x24);
            if (piVar17[4] != 0) {
              iVar11 = gckHARDWARE_PipeSelect
                                 (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),iVar12,piVar17[4],
                                  &iStack_218);
              if (iVar11 < 0) goto LAB_c0573e70;
              iVar4 = 0;
            }
            iVar11 = gckHARDWARE_Link(iVar8,*(undefined4 *)(iVar9 + 0x18),iStack_220 + iVar4,
                                      iVar15 - iVar4,auStack_214,&uStack_1fc,&uStack_1f8);
            if (-1 < iVar11) {
              iStack_240 = iStack_240 - iStack_248;
              iStack_248 = iVar10 + iStack_248;
LAB_c0573c56:
              *(int *)(param_1 + 0x70) = param_2;
              goto LAB_c0573c5a;
            }
          }
        }
        goto LAB_c0573e70;
      }
      if ((piVar17[6] == 0) || (*(int *)(param_2 + 0x44) == 0)) {
        if ((piVar17[7] == 0) || (*(int *)(param_2 + 0x48) == 0)) {
          if (piVar17[4] != *(int *)(param_1 + 0x10)) {
            iVar11 = gckHARDWARE_PipeSelect
                               (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),iVar12,piVar17[4],
                                &iStack_218);
            if (iVar11 < 0) goto LAB_c0573e70;
            iVar4 = 0;
          }
          iStack_248 = iStack_220 + iVar4;
          iStack_240 = iVar15 - iVar4;
        }
        else {
          iVar9 = *(int *)(param_2 + 0x4c);
          *(undefined4 *)(param_2 + 0x48) = 0;
          if (*(int *)(param_1 + 0x10) == 0) {
            iStack_248 = *(int *)(param_2 + 0x34) + iStack_218;
          }
          else {
            iStack_248 = *(int *)(param_2 + 0x34);
          }
          iStack_240 = *(int *)(param_2 + 0x24);
          iVar10 = *(int *)(iVar9 + 0x10);
          if (piVar17[4] != 0) {
            iVar11 = gckHARDWARE_PipeSelect
                               (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),iVar12,piVar17[4],
                                &iStack_218);
            if (iVar11 < 0) goto LAB_c0573e70;
            iVar4 = 0;
          }
          iVar11 = gckHARDWARE_Link(iVar8,*(undefined4 *)(iVar9 + 0x18),iStack_220 + iVar4,
                                    iVar15 - iVar4,auStack_214,&uStack_1fc,&uStack_1f8);
          if (iVar11 < 0) goto LAB_c0573e70;
          iStack_240 = iStack_240 - iStack_248;
          iStack_248 = iVar10 + iStack_248;
        }
      }
      else {
        iVar9 = *(int *)(param_2 + 0x4c);
        *(undefined4 *)(param_2 + 0x44) = 0;
        if ((piVar17[7] == 0) || (*(int *)(param_2 + 0x48) == 0)) {
          if (*(int *)(param_1 + 0x10) == 1) {
            iStack_240 = *(int *)(param_2 + 0x34) - iStack_218;
            iStack_248 = iStack_218 + *(int *)(iVar9 + 0x10);
          }
          else {
            iStack_240 = *(int *)(param_2 + 0x34);
            iStack_248 = *(int *)(iVar9 + 0x10);
          }
          if (piVar17[4] != 1) {
            iVar11 = gckHARDWARE_PipeSelect
                               (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),iVar12,piVar17[4],
                                &iStack_218);
            if (iVar11 < 0) goto LAB_c0573e70;
            iVar4 = 0;
          }
          iVar11 = iStack_220 + iVar4;
          uVar5 = *(undefined4 *)(iVar9 + 0x14);
        }
        else {
          *(undefined4 *)(param_2 + 0x48) = 0;
          if (*(int *)(param_1 + 0x10) == 1) {
            iStack_240 = *(int *)(param_2 + 0x24) - iStack_218;
            iStack_248 = iStack_218 + *(int *)(iVar9 + 0x10);
          }
          else {
            iStack_240 = *(int *)(param_2 + 0x24);
            iStack_248 = *(int *)(iVar9 + 0x10);
          }
          if (piVar17[4] != 0) {
            iVar11 = gckHARDWARE_PipeSelect
                               (*(undefined4 *)(*(int *)(param_1 + 4) + 0xc),iVar12,piVar17[4],
                                &iStack_218);
            if (iVar11 < 0) goto LAB_c0573e70;
            iVar4 = 0;
          }
          iVar11 = gckHARDWARE_Nop(iVar8,*(undefined4 *)(iVar9 + 0x14),auStack_21c);
          if (iVar11 < 0) goto LAB_c0573e70;
          iVar11 = iStack_220 + iVar4;
          uVar5 = *(undefined4 *)(iVar9 + 0x18);
        }
        iVar11 = gckHARDWARE_Link(iVar8,uVar5,iVar11,iVar15 - iVar4,auStack_214,&uStack_1fc,
                                  &uStack_1f8);
        if (iVar11 < 0) goto LAB_c0573e70;
      }
    }
LAB_c0573c5a:
    if (*(int *)(param_1 + 0x6c) == 0) {
      iStack_254 = iStack_254 + iStack_24c;
      uStack_238 = uStack_1ec;
    }
    else {
      iStack_254 = *(int *)(param_1 + 0x60);
      uStack_238 = *(int *)(param_1 + 100) + uStack_1ec;
    }
    iVar14 = iVar14 + iStack_24c;
    iVar11 = gckHARDWARE_WaitLink(iVar8,iVar14,iVar4,puStack_250,&iStack_1e8,&uStack_1e4);
    if (((iVar11 < 0) ||
        (iVar11 = gckHARDWARE_Link(iVar8,piVar17[0x10] + piVar17[0xc],iStack_254,uStack_238,
                                   auStack_214,&uStack_20c,&uStack_208), iVar11 < 0)) ||
       (iVar11 = gckHARDWARE_Link(iVar8,*(undefined4 *)(param_1 + 0x7c),iStack_248,iStack_240,
                                  param_1 + 0x80,&uStack_204,&uStack_200), iVar11 < 0))
    goto LAB_c0573e70;
    if (1 < *(uint *)(*(int *)(param_1 + 4) + 0xd8)) {
      iVar11 = iVar8 + 0xd8;
      gckLINKQUEUE_Enqueue(iVar11,iStack_248,iStack_240 + iStack_248,uStack_204,uStack_200);
      if (iStack_248 != iVar4 + iStack_220) {
        gckLINKQUEUE_Enqueue(iVar11,iVar4 + iStack_220,iStack_220 + iVar15,uStack_1fc,uStack_1f8);
      }
      if (3 < *(uint *)(*(int *)(param_1 + 4) + 0xd8)) {
        gckLINKQUEUE_Enqueue(iVar11,iStack_254,iStack_254 + uStack_238,uStack_20c,uStack_208);
      }
    }
    iVar11 = piVar17[5];
    *(int *)(param_1 + 0x78) = iVar13 + iStack_1e8 + iStack_24c;
    *(int *)(param_1 + 0x10) = iVar11;
    *(int *)(param_1 + 0x7c) = iVar14 + iStack_1e8;
    *(undefined4 *)(param_1 + 0x80) = uStack_1e4;
    *(uint *)(param_1 + 100) = *(int *)(param_1 + 100) + uStack_1ec;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    iVar11 = gckHARDWARE_UpdateQueueTail(iVar8,*(undefined4 *)(param_1 + 0x5c));
    if ((iVar11 < 0) ||
       (iVar11 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x2c)),
       iVar11 < 0)) goto LAB_c0573e70;
    uVar6 = *(uint *)(param_1 + 0x20);
    uVar7 = uVar6 + 1;
    *(uint *)(param_1 + 0x20) = uVar7;
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffffe < uVar6);
    if ((*(int *)(*(int *)(param_1 + 4) + 0xd8) == 3) && ((uVar7 & 0x1f) == 0)) {
      iVar11 = gckCOMMAND_ExitCommit(param_1);
      if (iVar11 < 0) goto LAB_c0573dfa;
      iVar11 = gckCOMMAND_Stall(param_1,0);
      if (-1 < iVar11) goto LAB_c0573d52;
      goto joined_r0xc0574340;
    }
    iVar11 = gckCOMMAND_ExitCommit(param_1,0);
    if (iVar11 < 0) goto LAB_c0573dfa;
LAB_c0573d52:
    if ((bVar1) &&
       ((iVar11 = gckCOMMAND_Stall(param_1,1), iVar11 < 0 ||
        (((*(int *)(param_1 + 0x70) != 0 &&
          (iVar11 = gckHARDWARE_UpdateContextProfile(iVar8), iVar11 < 0)) ||
         (iVar11 = gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x30)),
         iVar11 < 0)))))) goto LAB_c0573e08;
    if (param_5 != (int *)0x0) {
      param_5 = (int *)0x0;
      while( true ) {
        if (piStack_224 == (int *)0x0) {
          iVar11 = gckOS_MapUserPointer(*(undefined4 *)(param_1 + 8),piVar18,0x148,&piStack_210);
          if (iVar11 < 0) goto LAB_c0574296;
          param_5 = piStack_210;
        }
        else {
          iVar11 = gckOS_CopyFromUserData(*(undefined4 *)(param_1 + 8),aiStack_170,piVar18,0x148);
          if (iVar11 < 0) {
            param_5 = aiStack_170;
            goto LAB_c057429e;
          }
          param_5 = aiStack_170;
        }
        iVar11 = gckEVENT_AddList(*(undefined4 *)(*(int *)(param_1 + 4) + 0x14),param_5 + 2,4,1,0);
        piVar3 = piStack_224;
        if (iVar11 < 0) goto LAB_c0574296;
        piVar16 = (int *)*param_5;
        if (piStack_224 == (int *)0x0) {
          iVar11 = gckOS_UnmapUserPointer(*(undefined4 *)(param_1 + 8),piVar18,0x148);
          if (iVar11 < 0) goto LAB_c0574296;
          param_5 = piVar3;
        }
        if (piVar16 == (int *)0x0) break;
        piVar18 = piVar16;
      }
    }
    iVar11 = *(int *)(param_1 + 4);
    if ((*(int *)(*(int *)(iVar11 + 0x14) + 0x3d8) == 0) &&
       (*(int *)(*(int *)(iVar11 + 0xc) + 0x5e4) == 1)) {
      gckEVENT_CommitDone(*(int *)(iVar11 + 0x14),4);
      iVar11 = *(int *)(param_1 + 4);
    }
    iVar11 = gckEVENT_Submit(*(undefined4 *)(iVar11 + 0x14),1,0);
    if ((iVar11 == -0x1a) || (-1 < iVar11)) {
      if ((!bVar2) ||
         (iVar11 = gckOS_UnmapUserPointer(*(undefined4 *)(param_1 + 8),param_3,0x68,piVar17),
         -1 < iVar11)) {
        return 0;
      }
      piVar18 = (int *)0x0;
      if (param_5 == (int *)0x0) goto LAB_c0573e16;
LAB_c057429e:
      if (piStack_224 == (int *)0x0) {
        gckOS_UnmapUserPointer(*(undefined4 *)(param_1 + 8),piVar18,0x148,param_5);
      }
    }
    else {
      piVar18 = (int *)0x0;
LAB_c0574296:
      if (param_5 != (int *)0x0) goto LAB_c057429e;
    }
  }
  if (!bVar2) {
    return iVar11;
  }
LAB_c0573e16:
  gckOS_UnmapUserPointer(*(undefined4 *)(param_1 + 8),param_3,0x68,piVar17);
  return iVar11;
}
