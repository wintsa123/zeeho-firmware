// 功能：实现 dm_sync_handler：执行同步、等待或加解锁操作；调用 CsrPmemAlloc、DM_SendMessage、CsrPmemFree、ap_is_log_enable、get_log_level，使用字符串 "handle_dm_sync_connect_req"，并访问全局量 DAT_0047f340，按多分支选择处理路径。
// 名称：dm_sync_handler
// 地址：0x25a580
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_handler(undefined2 *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  int *piVar14;
  short sVar15;
  short sVar16;
  undefined1 uVar17;
  undefined4 uVar18;
  int local_2c;
  int local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  switch(*param_1) {
  case 0x280:
    uVar3 = param_1[1];
    uVar1 = param_1[2];
    puVar13 = DAT_0047f340;
    if (DAT_0047f340 == (undefined4 *)0x0) {
      puVar13 = &DAT_0047f340;
    }
    else {
      for (; (undefined4 *)*puVar13 != (undefined4 *)0x0; puVar13 = (undefined4 *)*puVar13) {
      }
    }
    puVar7 = (undefined4 *)CsrPmemAlloc(8);
    *puVar7 = 0;
    *(undefined2 *)(puVar7 + 1) = uVar3;
    *(undefined2 *)((int)puVar7 + 6) = uVar1;
    *puVar13 = puVar7;
    puVar9 = (undefined2 *)CsrPmemAlloc(6);
    puVar9[1] = uVar3;
    puVar9[2] = uVar1;
    *puVar9 = 0x2c0;
    DM_SendMessage();
    break;
  case 0x281:
    sVar16 = param_1[1];
    sVar15 = param_1[2];
    if (DAT_0047f340 != (undefined4 *)0x0) {
      puVar13 = DAT_0047f340;
      puVar7 = &DAT_0047f340;
LAB_0025a718:
      puVar8 = puVar13;
      if ((*(short *)(puVar8 + 1) != sVar16) || (*(short *)((int)puVar8 + 6) != sVar15))
      goto LAB_0025a710;
      for (piVar11 = (int *)p_acl_list; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        for (piVar14 = (int *)piVar11[0x29]; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          if (puVar8 == (undefined4 *)piVar14[9]) {
            uVar17 = 2;
            goto LAB_0025a800;
          }
        }
      }
      uVar17 = 0;
      *puVar7 = *puVar8;
      CsrPmemFree();
      goto LAB_0025a800;
    }
LAB_0025a7fc:
    uVar17 = 1;
LAB_0025a800:
    puVar9 = (undefined2 *)CsrPmemAlloc(8);
    puVar9[1] = sVar16;
    puVar9[2] = sVar15;
    *(undefined1 *)(puVar9 + 3) = uVar17;
    *puVar9 = 0x2c1;
    DM_SendMessage();
    break;
  case 0x282:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"handle_dm_sync_connect_req");
    }
    if (param_1[8] == 0) {
      sVar16 = param_1[1];
      sVar15 = param_1[2];
      for (puVar13 = DAT_0047f340; puVar13 != (undefined4 *)0x0; puVar13 = (undefined4 *)*puVar13) {
        if ((*(short *)(puVar13 + 1) == sVar16) && (*(short *)((int)puVar13 + 6) == sVar15)) {
          iVar6 = FUN_0025a46c(puVar13,param_1 + 4,0,0,&local_28,&local_2c);
          if (iVar6 != 0) {
            sVar16 = param_1[1];
            sVar15 = param_1[2];
            goto LAB_0025a81c;
          }
          *(undefined1 *)(local_28 + 0x1e) = 0;
          *(undefined1 *)(local_28 + 0x1f) = 1;
          puVar13 = *(undefined4 **)(param_1 + 10);
          uVar18 = puVar13[1];
          uVar12 = puVar13[2];
          uVar10 = puVar13[3];
          *(undefined4 *)(local_28 + 8) = *puVar13;
          *(undefined4 *)(local_28 + 0xc) = uVar18;
          *(undefined4 *)(local_28 + 0x10) = uVar12;
          *(undefined4 *)(local_28 + 0x14) = uVar10;
          iVar6 = dm_acl_is_connected(local_2c);
          if (iVar6 != 0) {
            *(ushort *)(local_2c + 0x1a) = *(ushort *)(local_2c + 0x1a) | 0x100;
            dm_acl_set_active_mode(local_2c,3);
          }
          goto LAB_0025a830;
        }
      }
      iVar6 = 0x1f;
    }
    else {
      sVar16 = param_1[1];
      iVar6 = 0x1f;
      sVar15 = param_1[2];
    }
LAB_0025a81c:
    FUN_00259a80(0,iVar6,0xffff,param_1 + 4,sVar16,sVar15,0,0);
LAB_0025a830:
    CsrPmemFree(*(undefined4 *)(param_1 + 10));
    break;
  case 0x283:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"handle_dm_sync_connect_res");
    }
    iVar6 = FUN_00259c18(param_1 + 2,&local_28);
    if (iVar6 != 0) {
      if (*(char *)(param_1 + 6) == '\0') {
        *(undefined1 *)(iVar6 + 0x19) = 1;
        *(undefined1 *)(iVar6 + 0x1f) = 1;
        uVar18 = *(undefined4 *)(param_1 + 10);
        uVar10 = *(undefined4 *)(param_1 + 0xc);
        uVar12 = *(undefined4 *)(param_1 + 0xe);
        *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(iVar6 + 0xc) = uVar18;
        *(undefined4 *)(iVar6 + 0x10) = uVar10;
        *(undefined4 *)(iVar6 + 0x14) = uVar12;
        puVar9 = (undefined2 *)CsrPmemAlloc(0x1c);
        uVar10 = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(param_1 + 2);
        *(undefined4 *)(puVar9 + 4) = uVar10;
        uVar3 = *(undefined2 *)(iVar6 + 0xe);
        uVar12 = *(undefined4 *)(iVar6 + 0x10);
        uVar10 = *(undefined4 *)(iVar6 + 0x14);
        uVar4 = *(undefined2 *)(iVar6 + 8);
        *(char *)(puVar9 + 0xc) = (char)*(undefined2 *)(iVar6 + 10);
        uVar1 = *(undefined2 *)(iVar6 + 0xc);
        puVar9[0xb] = uVar3;
        *(undefined4 *)(puVar9 + 6) = uVar12;
        *(undefined4 *)(puVar9 + 8) = uVar10;
        puVar9[10] = uVar4;
        puVar9[0xd] = uVar1;
        cVar5 = dm_sm_get_device_link_key(local_28 + 8,0);
        if ((byte)(cVar5 - 7U) < 2) {
          FUN_00259c6c(*(undefined4 *)(puVar9 + 6),*(undefined4 *)(puVar9 + 8),
                       *(undefined1 *)(puVar9 + 0xc),puVar9 + 10,puVar9 + 0xd);
        }
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"goc accept voice setting");
        }
        iVar6 = ap_get_module();
        if (iVar6 - 0x8201U < 8) {
          puVar9[10] = 0xffff;
          *(undefined1 *)(puVar9 + 0xc) = 0xff;
          puVar9[0xd] = 0x38f;
        }
        else {
          iVar6 = ap_get_module();
          if (iVar6 - 0x8009U < 2) {
            puVar9[10] = 0xd;
            *(undefined1 *)(puVar9 + 0xc) = 2;
            puVar9[0xd] = 0x388;
          }
          else {
            uVar10 = ap_get_module();
            switch(uVar10) {
            case 0x8007:
            case 0x8008:
            case 0x800d:
            case 0x800e:
            case 0x800f:
              puVar9[10] = 10;
              *(undefined1 *)(puVar9 + 0xc) = 2;
              puVar9[0xd] = 0x38f;
              puVar9[0xb] = ~((ushort)~(ushort)(((uint)(ushort)puVar9[0xb] << 0x11) >> 0x10) >> 1);
              break;
            default:
              puVar9[10] = 10;
              *(undefined1 *)(puVar9 + 0xc) = 2;
              puVar9[0xd] = 0x38f;
            }
          }
        }
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,
                              "tx_bdw:0x%x rx_bdw:0x%x max_latency:0x%04x voicesetting:0x%04x",
                              *(undefined4 *)(puVar9 + 6),*(undefined4 *)(puVar9 + 8),puVar9[10],
                              puVar9[0xb]);
        }
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"retx_effort:0x%02x,pkt_type:%04x",
                              *(undefined1 *)(puVar9 + 0xc),puVar9[0xd]);
        }
        *puVar9 = 0x429;
        *(undefined1 *)(puVar9 + 1) = 8;
        send_to_hci(puVar9);
      }
      else if (*(char *)(iVar6 + 0x1f) == '\0') {
        FUN_00259ea8(iVar6,local_28,*(char *)(param_1 + 6));
      }
    }
    break;
  case 0x284:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"handle_dm_sync_disconnect_req");
    }
    iVar6 = dm_sync_find_by_handle(param_1[1],0);
    if (iVar6 != 0) {
      *(undefined1 *)(iVar6 + 0x1c) = 1;
      Send_HCI_Disconnect(param_1[1],*(undefined1 *)(param_1 + 2),8);
    }
    break;
  case 0x285:
    iVar6 = dm_sync_find_by_handle(param_1[1],&local_28);
    if (iVar6 != 0) {
      if (param_1[2] == 0) {
        uVar2 = *(ushort *)(*(int *)(param_1 + 4) + 4);
        *(undefined1 *)(iVar6 + 0x1d) = 1;
        *(ushort *)(iVar6 + 0xc) = uVar2;
        if (*(char *)(iVar6 + 0x20) == '\0') {
          uVar3 = param_1[1];
          sVar16 = (uVar2 & 7) << 5;
          *(short *)(iVar6 + 0xc) = sVar16;
          puVar9 = (undefined2 *)CsrPmemAlloc(8);
          puVar9[3] = sVar16;
          puVar9[2] = uVar3;
          *puVar9 = 0x40f;
          *(undefined1 *)(puVar9 + 1) = 8;
          send_to_hci();
        }
        else {
          uVar3 = param_1[1];
          *(undefined2 *)(iVar6 + 8) = **(undefined2 **)(param_1 + 4);
          *(undefined2 *)(iVar6 + 10) = *(undefined2 *)(*(int *)(param_1 + 4) + 2);
          FUN_0025a048(local_28,uVar3,iVar6 + 8);
        }
      }
      else {
        FUN_00259e34(0x2c5,0x1f,iVar6 + 4,iVar6 + 0x24,0);
      }
    }
    CsrPmemFree(*(undefined4 *)(param_1 + 4));
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_0025a710:
  puVar13 = (undefined4 *)*puVar8;
  puVar7 = puVar8;
  if ((undefined4 *)*puVar8 == (undefined4 *)0x0) goto LAB_0025a7fc;
  goto LAB_0025a718;
}
