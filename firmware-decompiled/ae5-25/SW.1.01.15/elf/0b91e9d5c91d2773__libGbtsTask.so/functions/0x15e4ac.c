// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0015f858、FUN_0015bedc、ObexUtilPfreeDigestChallengePointer、CsrBtObexCreateAuthChallenge、CsrPmemAlloc，使用字符串 "%s"，并访问全局量 LAB_0015e582，根据条件分支处理。
// 名称：FUN_0015e4ac
// 地址：0x15e4ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015e4ac(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  ushort uVar3;
  char cVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 uVar11;
  short sVar12;
  uint uVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  void *local_58;
  char local_4d;
  undefined2 local_4c;
  short local_4a;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;

  puVar15 = *(undefined1 **)(param_1 + 0xc4);
  uVar2 = **(undefined1 **)(param_1 + 0x48);
  local_2c = __stack_chk_guard;
  puVar15[0x20] = uVar2;
  *puVar15 = 1;
  if (*(ushort *)(param_1 + 0x40) < *(ushort *)(param_1 + 0x42)) {
    FUN_0015f858(param_1,uVar2,0x4d);
    goto LAB_0015e582;
  }
  iVar14 = *(int *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  cVar4 = puVar15[0x20];
  if (iVar14 != 0 && cVar4 != -1) {
    iVar14 = FUN_0015bedc(*(undefined4 *)(param_1 + 0x48),param_1 + 0x78,cVar4);
    if (iVar14 != 0) {
      FUN_0015f858(param_1,cVar4,0x41);
      goto LAB_0015e582;
    }
    iVar14 = *(int *)(param_1 + 0x78);
  }
  bVar1 = iVar14 != 0;
  if (bVar1) {
    ObexUtilPfreeDigestChallengePointer(param_1 + 0x78);
  }
  if (cVar4 == -0x80) {
    local_48 = local_48 & 0xffffff00;
    local_40 = 0;
    iVar14 = CsrBtObexCreateAuthChallenge
                       (0x80,*(undefined4 *)(param_1 + 0x48),&local_3c,&local_48,&local_4a,&local_40
                        ,&local_44);
    if (iVar14 != 0) {
      if (*(int *)(*(int *)(param_1 + 0xc4) + 0x40) == 0) {
        FUN_0015f858(param_1,0x80,0x40);
        goto LAB_0015e582;
      }
      puVar8 = (undefined4 *)CsrPmemAlloc(0x28);
      puVar8[5] = 0;
      *(undefined2 *)(puVar8 + 4) = 0;
      *(undefined1 *)(puVar8 + 6) = (undefined1)local_48;
      puVar8[9] = 0;
      puVar8[7] = local_40;
      *(undefined2 *)(puVar8 + 8) = (undefined2)local_44;
      *puVar8 = local_3c;
      puVar8[1] = uStack_38;
      puVar8[2] = uStack_34;
      puVar8[3] = uStack_30;
      CsrPmemFree(*(undefined4 *)(param_1 + 0x78));
      *(undefined4 **)(param_1 + 0x78) = puVar8;
    }
  }
  if (puVar15[0x21] == '\0') {
    if (puVar15[0x20] != -0x80) {
      puVar15[0x20] = 0x10;
LAB_0015e5a0:
      FUN_0015f858(param_1,0x10,0x53);
      goto LAB_0015e582;
    }
  }
  else {
    bVar5 = puVar15[0x20];
    if (bVar5 == 0x81) {
      uVar11 = *(undefined4 *)(param_1 + 0x48);
      uVar6 = *(undefined2 *)(param_1 + 0x42);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined2 *)(param_1 + 0x42) = 0;
      iVar14 = ap_is_log_enable();
      if ((iVar14 != 0) && (iVar14 = get_log_level(), 1 < iVar14)) {
        __android_log_print(4,&DAT_002fd634,"%s",0x3125c4);
      }
      uVar2 = *(undefined1 *)(param_1 + 0xe);
      *(undefined1 *)(param_1 + 0xe) = 0x87;
      *(undefined1 *)(param_1 + 0xf) = uVar2;
      FUN_0015f858(param_1,0x81,0x20);
      (**(code **)(*(int *)(param_1 + 0xc4) + 0x3c))
                (*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18),0,0x24,uVar6,uVar11);
      puVar15[0x21] = 0;
      goto LAB_0015e582;
    }
    if (0x81 < bVar5) {
      if (bVar5 == 0x83) {
        FUN_00160cb0(param_1,bVar1,1);
        goto LAB_0015e582;
      }
      if (bVar5 < 0x83) goto LAB_0015e7f6;
      if (bVar5 != 0x86) {
        if (bVar5 == 0xff) {
          FUN_0015b4b8(param_1);
          if (*(char *)(param_1 + 0xc) == '\0') {
            FUN_0015f900(param_1);
          }
          else {
            uVar2 = *(undefined1 *)(param_1 + 0xe);
            *(undefined1 *)(param_1 + 0xe) = 0x8c;
            *(undefined1 *)(param_1 + 0xf) = uVar2;
          }
          goto LAB_0015e582;
        }
        goto LAB_0015e8f2;
      }
      iVar14 = *(int *)(param_1 + 0xc4);
      if ((*(int *)(param_1 + 0x1c) << 0xf < 0) && (*(int *)(iVar14 + 0x54) != 0)) {
        iVar7 = CsrBtObexGetNameOffset(0,*(undefined4 *)(param_1 + 0x48),&local_48);
        if ((iVar7 != 0) &&
           (iVar7 = CsrBtObexGetActionIdParameter(0,*(undefined4 *)(param_1 + 0x48),&local_4a),
           iVar7 != 0)) {
          if ((byte)local_4a < 2) {
            iVar7 = CsrBtObexGetDestNameOffset(0,*(undefined4 *)(param_1 + 0x48),&local_44);
            if (iVar7 != 0) {
              local_40 = 0;
              goto LAB_0015e996;
            }
          }
          else if (((byte)local_4a == 2) &&
                  (iVar7 = CsrBtObexGetPermissionsParameter
                                     (0,*(undefined4 *)(param_1 + 0x48),&local_40), iVar7 != 0)) {
            local_44 = local_44 & 0xffff0000;
LAB_0015e996:
            uVar3 = *(ushort *)(param_1 + 0x38);
            uVar11 = *(undefined4 *)(param_1 + 0x48);
            uVar6 = *(undefined2 *)(param_1 + 0x42);
            *(undefined4 *)(param_1 + 0x48) = 0;
            *(undefined2 *)(param_1 + 0x42) = 0;
            if ((uVar3 < 0xff01) || (uVar3 < 0xff20)) {
              sVar12 = uVar3 - 0x1f;
            }
            else {
              sVar12 = -0x100;
            }
            *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_1 + 0xe);
            *(undefined1 *)(param_1 + 0xe) = 0x15;
            (**(code **)(iVar14 + 0x54))
                      (*(undefined4 *)(param_1 + 4),sVar12,(byte)local_4a,local_48 & 0xffff,
                       local_44 & 0xffff,local_40,bVar1,uVar6,uVar11);
            goto LAB_0015e582;
          }
        }
        uVar11 = 0x40;
      }
      else {
        uVar11 = 0x51;
      }
      FUN_0015f858(param_1,*(undefined1 *)(iVar14 + 0x20),uVar11);
      goto LAB_0015e582;
    }
    if (bVar5 == 3) {
      FUN_00160cb0(param_1,bVar1,0);
      goto LAB_0015e582;
    }
    if (bVar5 != 0x80) {
      if (bVar5 != 2) {
LAB_0015e8f2:
        if (bVar5 != 0x10) {
          FUN_0015f858(param_1,bVar5,0x51);
          goto LAB_0015e582;
        }
        goto LAB_0015e5a0;
      }
LAB_0015e7f6:
      iVar14 = *(int *)(param_1 + 0xc4);
      if (*(int *)(iVar14 + 0x28) == 0) {
        FUN_0015f858(param_1,2,0x40);
      }
      else {
        uVar11 = FUN_0015a390(param_1,bVar1,0x22,9,0x8b,&local_44,&local_48);
        uVar9 = CsrBtObexGetBodyHeaderOffset(2,uVar11,&local_4a,&local_4c,&local_4d);
        if ((uVar9 & 0x4d) == 0) {
          uVar9 = (uint)local_4c;
          uVar17 = local_44 & 0xffff;
          if (*(char *)(param_1 + 0xe) == '\a') {
            if (local_4a != 0) {
              uVar9 = uVar9 + 3 & 0xffff;
            }
            iVar7 = CsrBtObexGetConnectionId(0,uVar11,&local_40);
            if (iVar7 == 0) {
              uVar13 = 3;
              local_40 = 3;
            }
            else {
              uVar13 = 8;
              local_40 = 8;
            }
            if ((uVar17 <= uVar13) || (uVar17 - uVar13 <= uVar9)) {
              FUN_0015eca0(param_1);
              CsrPmemFree(uVar11);
              goto LAB_0015e582;
            }
            *(undefined1 *)(param_1 + 0xd0) = 4;
            if (*(char *)(param_1 + 0xcf) != -1) {
              *(undefined1 *)(param_1 + 0xcf) = 4;
            }
            uVar2 = *(undefined1 *)(param_1 + 0xe);
            *(undefined1 *)(param_1 + 0xe) = 0x8b;
            *(undefined1 *)(param_1 + 0xf) = uVar2;
          }
          iVar7 = FUN_0015c020(param_1,2,uVar11);
          if (iVar7 != 0) {
            if (local_4d == '\0') {
              uVar2 = *(undefined1 *)(param_1 + 0xe);
              *(undefined1 *)(param_1 + 0xe) = 0xb;
              *(undefined1 *)(param_1 + 0xf) = uVar2;
            }
            else {
              if (*(char *)(param_1 + 0xcf) != -1) {
                *(undefined1 *)(param_1 + 0xcf) = 4;
              }
              *(undefined1 *)(param_1 + 0xd0) = 4;
            }
          }
          if (*(code **)(iVar14 + 0x2c) == (code *)0x0) {
            (**(code **)(iVar14 + 0x28))
                      (*(undefined4 *)(param_1 + 4),local_48 & 0xffff,*(undefined1 *)(iVar14 + 1),
                       local_4d,local_4c,local_4a,local_44 & 0xffff,uVar11);
          }
          else {
            (**(code **)(iVar14 + 0x2c))
                      (*(undefined4 *)(param_1 + 4),local_48 & 0xffff,*(undefined1 *)(iVar14 + 1),
                       local_4d,local_4c,local_4a,local_44 & 0xffff,uVar11);
          }
        }
        else {
          FUN_0015f858(param_1,2,0x4d);
          FUN_0015b4b8(param_1);
        }
      }
      goto LAB_0015e582;
    }
  }
  uVar9 = CsrBtObexGetMaxPacketLength(*(undefined4 *)(param_1 + 0x48));
  uVar3 = *(ushort *)(param_1 + 0x40);
  *(short *)(param_1 + 0x38) = (short)uVar9;
  if (uVar3 < uVar9) {
    *(ushort *)(param_1 + 0x38) = uVar3;
    uVar9 = (uint)uVar3;
  }
  if (uVar9 < 0xff) {
    FUN_0015f858(param_1,0x80,0x4c);
    goto LAB_0015e582;
  }
  iVar14 = CsrBtObexTargetHeaderIndex(0x80,*(undefined4 *)(param_1 + 0x48),&local_40);
  if (iVar14 == 0) {
    uVar9 = 0;
    local_58 = (void *)0x0;
  }
  else if ((local_40 & 0xffff) < 4) {
    uVar9 = 0;
    local_58 = (void *)0x0;
  }
  else {
    uVar9 = (local_40 & 0xffff) - 3 & 0xff;
    local_40 = CONCAT22(local_40._2_2_,(short)uVar9);
    local_58 = (void *)CsrPmemAlloc();
    memcpy(local_58,(void *)(iVar14 + 3 + *(int *)(param_1 + 0x48)),local_40 & 0xffff);
  }
  uVar11 = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x48) = 0;
  uVar6 = *(undefined2 *)(param_1 + 0x42);
  *(undefined2 *)(param_1 + 0x42) = 0;
  uVar3 = *(ushort *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x78) == 0) {
    if ((0xff00 < uVar3) && (0xff2b < uVar3)) goto LAB_0015e9fc;
    sVar12 = uVar3 - 0x2b;
  }
  else if ((uVar3 < 0xff01) || (uVar3 < 0xff37)) {
    sVar12 = uVar3 - 0x36;
  }
  else {
LAB_0015e9fc:
    sVar12 = -0x100;
  }
  CsrBtObexGetObjectHeaderIndexAndLength(1,0xc3,uVar11,&local_48);
  CsrBtObexGetObjectHeaderIndexAndLength(1,0xc0,uVar11,&local_44);
  uVar13 = local_44;
  uVar17 = local_48;
  uVar3 = *(ushort *)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0xf) = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)(param_1 + 0xe) = 0x89;
  pcVar10 = *(code **)(*(int *)(param_1 + 0xc4) + 0x24);
  if (uVar3 < *(ushort *)(param_1 + 0x3c)) {
    *(ushort *)(param_1 + 0x3c) = uVar3;
  }
  local_4c = (ushort)local_4c._1_1_ << 8;
  local_40 = 0;
  uVar16 = *(undefined4 *)(param_1 + 4);
  uVar18 = *(undefined4 *)(param_1 + 0x1c);
  iVar14 = CsrBtObexCreateAuthChallenge
                     (0x80,uVar11,&local_3c,&local_4c,&local_4d,&local_40,&local_4a);
  if (iVar14 != 0) {
    CsrPmemFree(local_40);
  }
  (*pcVar10)(uVar16,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),uVar18,uVar3,
             sVar12,uVar17,uVar13,uVar9,local_58,bVar1,iVar14 != 0,uVar6,uVar11);
LAB_0015e582:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
