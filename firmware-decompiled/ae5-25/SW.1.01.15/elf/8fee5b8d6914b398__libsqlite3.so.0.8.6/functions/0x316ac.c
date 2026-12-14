// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_value_text、FUN_0002ff80、sqlite3_context_db_handle、sqlite3_result_error_toobig、FUN_0001d5c0，使用字符串 "%.16g"，并访问全局量 LAB_000318c2，按多分支选择处理路径。
// 名称：FUN_000316ac
// 地址：0x316ac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_000316ac(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  size_t sVar5;
  undefined4 uVar6;
  char cVar7;
  char extraout_r2;
  int extraout_r2_00;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined1 *local_104;
  uint local_f0;
  int iStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [8];
  uint local_c0;
  int iStack_bc;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_a0;
  undefined4 uStack_9c;
  uint3 uStack_98;
  undefined1 uStack_95;
  undefined1 local_8c [104];

  pcVar1 = (char *)sqlite3_value_text(*param_3);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  iVar2 = FUN_0002ff80(param_1,param_2 + -1,param_3 + 1,&local_f0);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = sqlite3_context_db_handle(param_1);
  cVar7 = *pcVar1;
  if (cVar7 != '\0') {
    uVar13 = 1;
    uVar14 = 0;
    iVar8 = 0;
    do {
      if (cVar7 == '%') {
        iVar8 = iVar8 + 1;
        switch(pcVar1[iVar8]) {
        case '%':
        case 'w':
          break;
        default:
          goto switchD_0003171e_caseD_26;
        case 'H':
        case 'M':
        case 'S':
        case 'W':
        case 'd':
        case 'm':
          bVar15 = 0xfffffffe < uVar13;
          uVar13 = uVar13 + 1;
          uVar14 = uVar14 + bVar15;
          break;
        case 'J':
        case 's':
          bVar15 = 0xffffffcd < uVar13;
          uVar13 = uVar13 + 0x32;
          uVar14 = uVar14 + bVar15;
          break;
        case 'Y':
        case 'f':
          bVar15 = 0xfffffff7 < uVar13;
          uVar13 = uVar13 + 8;
          uVar14 = uVar14 + bVar15;
          break;
        case 'j':
          bVar15 = 0xfffffffc < uVar13;
          uVar13 = uVar13 + 3;
          uVar14 = uVar14 + bVar15;
        }
      }
      iVar8 = iVar8 + 1;
      bVar15 = 0xfffffffe < uVar13;
      uVar13 = uVar13 + 1;
      uVar14 = uVar14 + bVar15;
      cVar7 = pcVar1[iVar8];
    } while (cVar7 != '\0');
    if (uVar14 != 0 || 99 < uVar13) {
      uVar9 = (int)*(uint *)(iVar2 + 0x60) >> 0x1f;
      bVar15 = uVar14 <= uVar9;
      if (uVar9 == uVar14) {
        bVar15 = uVar13 <= *(uint *)(iVar2 + 0x60);
      }
      if (!bVar15) {
        sqlite3_result_error_toobig(param_1);
        return;
      }
      puVar3 = (undefined1 *)FUN_0001d5c0();
      if (puVar3 == (undefined1 *)0x0) {
        sqlite3_result_error_nomem(param_1);
        return;
      }
      goto LAB_000318c2;
    }
  }
  puVar3 = local_8c;
LAB_000318c2:
  local_104 = local_8c;
  if (auStack_c8[2] == '\0') {
    FUN_0001bfac(&local_f0);
  }
  FUN_0001c320(&local_f0);
  cVar7 = *pcVar1;
  if (cVar7 == '\0') {
    puVar11 = puVar3;
  }
  else {
    iVar8 = 0;
    iVar2 = 0;
    do {
      if (cVar7 != '%') {
LAB_000318f4:
        puVar3[iVar2] = cVar7;
        iVar12 = iVar2 + 1;
        goto LAB_000318fa;
      }
      iVar8 = iVar8 + 1;
      switch(pcVar1[iVar8]) {
      case 'H':
        iVar12 = iVar2 + 2;
        sqlite3_snprintf(3,puVar3 + iVar2,&DAT_0007eca0,local_dc);
        break;
      default:
        cVar7 = '%';
        goto LAB_000318f4;
      case 'J':
        FUN_0007db7c(local_f0,iStack_ec);
        pcVar10 = "%.16g";
        uVar6 = 0x14;
        goto LAB_00031ae4;
      case 'M':
        iVar12 = iVar2 + 2;
        sqlite3_snprintf(3,puVar3 + iVar2,&DAT_0007eca0,local_d8);
        break;
      case 'S':
        iVar12 = iVar2 + 2;
        sqlite3_snprintf(3,puVar3 + iVar2,&DAT_0007eca0,(int)(longlong)local_d0);
        break;
      case 'W':
      case 'j':
        local_c0 = local_f0;
        iStack_bc = iStack_ec;
        local_b4 = 1;
        local_a0 = (undefined4)local_d0;
        uStack_9c = local_d0._4_4_;
        local_b0 = 1;
        uStack_95 = auStack_c8[3];
        uStack_98 = (uint3)auStack_c8._0_2_;
        FUN_0001bfac(&local_c0);
        iVar12 = iStack_ec;
        uVar13 = local_f0;
        iVar4 = FUN_0007dbd8((local_f0 - local_c0) + 43200000,
                             ((iStack_ec - iStack_bc) - (uint)(local_f0 < local_c0)) +
                             (uint)(0xfd6cd1ff < local_f0 - local_c0),86400000,0);
        if (pcVar1[iVar8] == 'W') {
          uVar16 = FUN_0007dbd8(uVar13 + 43200000,iVar12 + (uint)(0xfd6cd1ff < uVar13),86400000,0);
          FUN_0007dbd8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),7,0);
          iVar12 = iVar2 + 2;
          sqlite3_snprintf(3,puVar3 + iVar2,&DAT_0007eca0,((iVar4 + 7) - extraout_r2_00) / 7);
        }
        else {
          iVar12 = iVar2 + 3;
          sqlite3_snprintf(4,puVar3 + iVar2,&DAT_0007eca8,iVar4 + 1);
        }
        break;
      case 'Y':
        sqlite3_snprintf(5,puVar3 + iVar2,&DAT_0007ecb8,local_e8);
        sVar5 = strlen(puVar3 + iVar2);
        iVar12 = iVar2 + (sVar5 & 0x3fffffff);
        break;
      case 'd':
        iVar12 = iVar2 + 2;
        sqlite3_snprintf(3,puVar3 + iVar2,&DAT_0007eca0,local_e0);
        break;
      case 'f':
        uVar6 = 7;
        pcVar10 = "%06.3f";
LAB_00031ae4:
        sqlite3_snprintf(uVar6,puVar3 + iVar2,pcVar10);
        sVar5 = strlen(puVar3 + iVar2);
        iVar12 = iVar2 + (sVar5 & 0x3fffffff);
        break;
      case 'm':
        iVar12 = iVar2 + 2;
        sqlite3_snprintf(3,puVar3 + iVar2,&DAT_0007eca0,local_e4);
        break;
      case 's':
        iVar12 = FUN_0007dbd8(local_f0,iStack_ec,1000,0);
        pcVar10 = puVar3 + iVar2;
        sqlite3_snprintf(0x1e,pcVar10,&DAT_0007eb98,pcVar10,iVar12 + -0x18a36940);
        sVar5 = strlen(pcVar10);
        iVar12 = iVar2 + (sVar5 & 0x3fffffff);
        break;
      case 'w':
        iVar12 = iVar2 + 1;
        uVar16 = FUN_0007dbd8(local_f0 + 0x7b98a00,iStack_ec + (uint)(0xf84675ff < local_f0),
                              86400000,0);
        FUN_0007dbd8((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),7,0);
        puVar3[iVar2] = extraout_r2 + '0';
      }
LAB_000318fa:
      iVar8 = iVar8 + 1;
      cVar7 = pcVar1[iVar8];
      iVar2 = iVar12;
    } while (cVar7 != '\0');
    puVar11 = puVar3 + iVar12;
  }
  *puVar11 = 0;
  if (puVar3 == local_104) {
    puVar11 = (undefined1 *)0xffffffff;
  }
  else {
    puVar11 = &LAB_00016d44_1;
  }
  sqlite3_result_text(param_1,puVar3,0xffffffff,puVar11);
switchD_0003171e_caseD_26:
  return;
}
