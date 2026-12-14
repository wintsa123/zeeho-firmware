// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003cdd6、FUN_0003cd9c、FUN_00011d0c、FUN_00035b84、FUN_0003ce4c，使用字符串 "handle_regservice_request: mapping kDNSServic…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0003a2c4
// 地址：0x3a2c4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0003a2c4(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  void *__src;
  void *__dest;
  char *pcVar7;
  size_t sVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  uint __size;
  undefined4 *puVar18;
  char *local_f08;
  char local_f04 [256];
  undefined1 auStack_e04 [256];
  undefined1 auStack_d04 [256];
  char local_c04 [1012];
  char acStack_810 [1012];
  undefined1 auStack_41c [1016];

  iVar17 = param_1 + 0x6c;
  local_f08 = (char *)0x0;
  uVar2 = FUN_0003cdd6(iVar17,*(undefined4 *)(param_1 + 0x70));
  iVar3 = FUN_0003cdd6(iVar17,*(undefined4 *)(param_1 + 0x70));
  if (iVar3 == -3) {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(1,
                   "handle_regservice_request: mapping kDNSServiceInterfaceIndexP2P to kDNSServiceInterfaceIndexAny + kDNSServiceFlagsIncludeP2P"
                  );
    }
    uVar2 = uVar2 | 0x20000;
    iVar3 = 0;
  }
  iVar4 = FUN_00011d0c(&DAT_0007ad20,iVar3);
  if ((iVar3 != 0) && (iVar4 == 0)) {
    iVar4 = FUN_00035b84(iVar3);
    if (iVar4 != 0) {
      if (DAT_0007ad18 == 0) {
        return -0x10004;
      }
      pcVar9 = "handle_regservice_request: bad interfaceIndex %d";
      uVar5 = 3;
      goto LAB_0003a324;
    }
    iVar4 = iVar3;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"handle_regservice_request: registration pending for interface index %d",iVar3)
      ;
    }
  }
  iVar6 = FUN_0003ce4c(iVar17,*(undefined4 *)(param_1 + 0x70),local_f04,0x100);
  if ((iVar6 < 0) ||
     (iVar6 = FUN_0003ce4c(iVar17,*(undefined4 *)(param_1 + 0x70),auStack_41c,0x3f1), iVar6 < 0)) {
LAB_0003a34a:
    FUN_0003cd9c(0,"ERROR: handle_regservice_request - Couldn\'t read name/regtype/domain");
    return -0x10004;
  }
  iVar6 = FUN_0003ce4c(iVar17,*(undefined4 *)(param_1 + 0x70),local_c04,0x3f1);
  if (iVar6 < 0) goto LAB_0003a34a;
  iVar6 = FUN_0003ce4c(iVar17,*(undefined4 *)(param_1 + 0x70),acStack_810,0x3f1);
  if (iVar6 < 0) goto LAB_0003a34a;
  *(int *)(param_1 + 0x90) = iVar4;
  pcVar9 = (char *)(param_1 + 0xde);
  *(uint *)(param_1 + 0x88) = uVar2;
  *(int *)(param_1 + 0x8c) = iVar3;
  *(undefined4 *)(param_1 + 0x6dc) = 0;
  *(undefined2 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  FUN_00011df8(pcVar9,auStack_41c,0x3f1);
  puVar14 = *(undefined1 **)(param_1 + 0x6c);
  if (*(undefined1 **)(param_1 + 0x70) < puVar14 + 2) {
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  else {
    *(undefined1 **)(param_1 + 0x6c) = puVar14 + 1;
    uVar13 = *puVar14;
    *(undefined1 **)(param_1 + 0x6c) = puVar14 + 2;
    *(undefined1 *)(param_1 + 0x9c) = uVar13;
    *(undefined1 *)(param_1 + 0x9d) = puVar14[1];
  }
  uVar5 = FUN_0003ce02(iVar17);
  *(short *)(param_1 + 0x94) = (short)uVar5;
  __src = (void *)FUN_0003ce9c(iVar17,*(undefined4 *)(param_1 + 0x70),uVar5);
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar3 = *(int *)(param_1 + 8);
    pcVar9 = "%3d: DNSServiceRegister(unreadable parameters)";
    uVar5 = 0;
LAB_0003a324:
    FUN_0003cd9c(uVar5,pcVar9,iVar3);
    return -0x10004;
  }
  __size = (uint)*(ushort *)(param_1 + 0x94);
  if (__size != 0) {
    __dest = malloc(__size);
    *(void **)(param_1 + 0x98) = __dest;
    if (__dest == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_000361c4("ERROR: handle_regservice_request - malloc");
    }
    memcpy(__dest,__src,__size);
  }
  iVar17 = FUN_00039bdc(pcVar9,&local_f08);
  *(int *)(param_1 + 0x6d4) = iVar17;
  if (iVar17 < 0) {
    pcVar10 = "ERROR: handle_regservice_request - ChopSubTypes failed %s";
    pcVar7 = pcVar9;
  }
  else {
    if (local_f08 == (char *)0x0) {
      *(undefined1 *)(param_1 + 0x6d8) = 0;
    }
    else {
      pcVar7 = (char *)strlen(local_f08);
      if ((char *)0x100 < pcVar7) {
        pcVar10 = "ERROR: handle_regservice_request: AnonDataLen %d";
        goto LAB_0003a43c;
      }
      *(undefined1 *)(param_1 + 0x6d8) = 1;
    }
    if (*(char *)(param_1 + 0xde) != '\0') {
      pcVar7 = (char *)(param_1 + 0x4cf);
      iVar17 = FUN_0003132a(pcVar7,pcVar9);
      if (iVar17 != 0) {
        puVar12 = (undefined4 *)(param_1 + 0x9e);
        if (local_f04[0] == '\0') {
          puVar18 = &DAT_0007c780;
          puVar15 = puVar12;
          do {
            uVar5 = *puVar18;
            uVar11 = puVar18[1];
            puVar18 = puVar18 + 2;
            *puVar15 = uVar5;
            puVar15[1] = uVar11;
            puVar15 = puVar15 + 2;
          } while (puVar18 != (undefined4 *)0x7c7c0);
          uVar13 = 1;
        }
        else {
          if ((uVar2 & 8) == 0) {
            sVar8 = strlen(local_f04);
            iVar17 = FUN_00031850(local_f04,sVar8,0x3f);
            local_f04[iVar17] = '\0';
          }
          iVar17 = FUN_00031300(puVar12,local_f04);
          if (iVar17 == 0) {
            pcVar10 = "ERROR: handle_regservice_request - name bad %s";
            pcVar7 = local_f04;
            goto LAB_0003a43c;
          }
          uVar13 = 0;
        }
        *(undefined1 *)(param_1 + 0x6d0) = uVar13;
        if (local_c04[0] == '\0') {
          *(undefined1 *)(param_1 + 0x5cf) = 1;
          FUN_0003132a(auStack_e04,"local.");
        }
        else {
          *(undefined1 *)(param_1 + 0x5cf) = 0;
          iVar17 = FUN_0003132a(auStack_e04,local_c04);
          if (iVar17 == 0) {
            pcVar10 = "ERROR: handle_regservice_request - domain bad %s";
            pcVar7 = local_c04;
            goto LAB_0003a43c;
          }
        }
        cVar1 = *(char *)(param_1 + 0x6d8);
        iVar17 = FUN_00030fde(auStack_e04,&DAT_00041dcf);
        if (iVar17 != 0) {
          puVar15 = &DAT_0007ace0;
          while (puVar15 = (undefined4 *)*puVar15, puVar15 != (undefined4 *)0x0) {
            if (puVar15[0x21] == 0x38615) {
              for (piVar16 = (int *)puVar15[0x1b7]; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16
                  ) {
                iVar17 = FUN_00030fde(piVar16 + 4,&DAT_00041dcf);
                if ((iVar17 != 0) &&
                   (iVar17 = FUN_00030fde((int)puVar15 + 0x4cf,pcVar7), iVar17 != 0)) {
                  if (cVar1 == '\0') {
                    if (piVar16[0x4a] != 0) {
                      pcVar10 =
                      "CheckForMixedRegistrations: Anonymous registration already exists for %##s";
                      goto LAB_0003a43c;
                    }
                  }
                  else if (piVar16[0x4a] == 0) {
                    pcVar10 =
                    "CheckForMixedRegistrations: Normal registration already exists for %##s";
                    goto LAB_0003a43c;
                  }
                }
              }
            }
          }
        }
        iVar17 = FUN_0003148e(auStack_d04,puVar12,pcVar7,auStack_e04);
        if (iVar17 == 0) goto LAB_0003a526;
        iVar17 = FUN_0003132a(param_1 + 0x5d0,acStack_810);
        if (iVar17 != 0) {
          *(char *)(param_1 + 0x6d1) = (char)(((uVar2 ^ 8) & 0xf) >> 3);
          *(char *)(param_1 + 0x6d2) = (char)((uVar2 & 0x3ff) >> 9);
          if ((*(short *)(param_1 + 0x9c) != 0) && (iVar17 = FUN_00039ba4(auStack_d04), iVar17 != 0)
             ) {
            FUN_0003cd9c(0,
                         "Client application[%d](%s) registered %d identical instances of service %##s port %u."
                         ,*(undefined4 *)(param_1 + 0xc),param_1 + 0x10,iVar17 + 1,auStack_d04,
                         CONCAT11(*(undefined1 *)(param_1 + 0x9c),*(undefined1 *)(param_1 + 0x9d)));
          }
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(1,
                         "%3d: DNSServiceRegister(%X, %d, \"%s\", \"%s\", \"%s\", \"%s\", %u) START PID[%d](%s)"
                         ,*(undefined4 *)(param_1 + 8),uVar2,iVar3,local_f04,pcVar9,local_c04,
                         acStack_810,
                         CONCAT11(*(undefined1 *)(param_1 + 0x9c),*(undefined1 *)(param_1 + 0x9d)),
                         *(undefined4 *)(param_1 + 0xc),param_1 + 0x10);
          }
          *(undefined4 *)(param_1 + 0x84) = 0x38615;
          iVar3 = FUN_00039f88(param_1,auStack_e04);
          if (iVar3 != 0) {
            return iVar3;
          }
          if (local_c04[0] != '\0') {
            return 0;
          }
          for (piVar16 = (int *)DAT_00084e74; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            if (((piVar16[1] == 0) || (*(uint *)(param_1 + 0x38) < 0x1f5)) ||
               (piVar16[1] == *(uint *)(param_1 + 0x38))) {
              FUN_00039f88(param_1,piVar16 + 2);
            }
          }
          return 0;
        }
        pcVar10 = "ERROR: handle_regservice_request - host bad %s";
        pcVar7 = acStack_810;
        goto LAB_0003a43c;
      }
    }
    pcVar10 = "ERROR: handle_regservice_request - type_as_string bad %s";
    pcVar7 = pcVar9;
  }
LAB_0003a43c:
  FUN_0003cd9c(0,pcVar10,pcVar7);
LAB_0003a526:
  free(*(void **)(param_1 + 0x98));
  *(undefined4 *)(param_1 + 0x98) = 0;
  return -0x10004;
}
