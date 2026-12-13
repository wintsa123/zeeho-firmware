// 功能：处理 hci_cc_application。
// 名称：handle_hci_cc_application
// 地址：0x25f5dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00260320) */

void handle_hci_cc_application(int param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  byte bVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  void *__s;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  bool bVar14;
  ushort auStack_58 [2];
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined2 uStack_46;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined2 uStack_42;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  uint local_30;
  int local_24;

  iVar5 = __stack_chk_guard;
  uVar7 = (uint)*(ushort *)(param_1 + 4);
  puVar10 = *(undefined4 **)(param_1 + 8);
  bVar3 = *(byte *)(param_1 + 6);
  uVar12 = (uint)bVar3;
  local_24 = __stack_chk_guard;
  if (uVar7 == 0xc51) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x28);
    *puVar4 = 0xe51;
    uVar13 = puVar10[2];
    uVar11 = puVar10[3];
    uVar9 = puVar10[4];
    bVar14 = local_24 == __stack_chk_guard;
    *(undefined4 *)(puVar4 + 4) = puVar10[1];
    *(undefined4 *)(puVar4 + 6) = uVar13;
    *(undefined4 *)(puVar4 + 8) = uVar11;
    *(undefined4 *)(puVar4 + 10) = uVar9;
    uVar13 = puVar10[6];
    uVar11 = puVar10[7];
    uVar9 = puVar10[8];
    *(undefined4 *)(puVar4 + 0xc) = puVar10[5];
    *(undefined4 *)(puVar4 + 0xe) = uVar13;
    *(undefined4 *)(puVar4 + 0x10) = uVar11;
    *(undefined4 *)(puVar4 + 0x12) = uVar9;
    uVar1 = *(undefined1 *)puVar10;
    *(byte *)(puVar4 + 2) = bVar3;
    *(undefined1 *)((int)puVar4 + 5) = uVar1;
    if (bVar14) goto LAB_000e6acc;
    goto LAB_0025f6f4;
  }
  if (uVar7 < 0xc52) {
    if (uVar7 == 0xc03) {
      if (uVar12 == 0) {
        dm_acl_init();
      }
      if (local_24 == __stack_chk_guard) {
        DM_SendBDADDRCommandComplete(0xe03,uVar12,0);
        return;
      }
      goto LAB_0025f6f4;
    }
    if (uVar7 < 0xc04) {
      if (uVar7 - 0x42c < 4) goto LAB_0025f714;
    }
    else {
      if (uVar7 == 0xc14) {
        puVar4 = (undefined2 *)CsrPmemAlloc(0x28);
        *puVar4 = 0xe14;
        iVar5 = __stack_chk_guard;
        uVar13 = puVar10[1];
        uVar11 = puVar10[2];
        uVar9 = puVar10[3];
        *(undefined4 *)(puVar4 + 4) = *puVar10;
        *(undefined4 *)(puVar4 + 6) = uVar13;
        *(undefined4 *)(puVar4 + 8) = uVar11;
        *(undefined4 *)(puVar4 + 10) = uVar9;
        uVar13 = puVar10[5];
        uVar11 = puVar10[6];
        uVar9 = puVar10[7];
        *(undefined4 *)(puVar4 + 0xc) = puVar10[4];
        *(undefined4 *)(puVar4 + 0xe) = uVar13;
        *(undefined4 *)(puVar4 + 0x10) = uVar11;
        *(undefined4 *)(puVar4 + 0x12) = uVar9;
        *(byte *)(puVar4 + 2) = bVar3;
        if (local_24 == iVar5) {
LAB_000e6acc:
          DM_SendMessageAMphandle();
          return;
        }
        goto LAB_0025f6f4;
      }
      if (uVar7 == 0xc39) {
        puVar4 = (undefined2 *)CsrPmemAlloc(0x20);
        *puVar4 = 0xe39;
        uVar9 = puVar10[2];
        uVar11 = puVar10[3];
        uVar13 = puVar10[4];
        bVar14 = local_24 == __stack_chk_guard;
        *(undefined4 *)(puVar4 + 4) = puVar10[1];
        *(undefined4 *)(puVar4 + 6) = uVar9;
        *(undefined4 *)(puVar4 + 8) = uVar11;
        *(undefined4 *)(puVar4 + 10) = uVar13;
        uVar9 = puVar10[6];
        *(undefined4 *)(puVar4 + 0xc) = puVar10[5];
        *(undefined4 *)(puVar4 + 0xe) = uVar9;
        uVar1 = *(undefined1 *)puVar10;
        *(byte *)(puVar4 + 2) = bVar3;
        *(undefined1 *)((int)puVar4 + 5) = uVar1;
        if (bVar14) goto LAB_000e6acc;
        goto LAB_0025f6f4;
      }
    }
    goto LAB_0025f62a;
  }
  if (uVar7 == 0xc7d) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"HCI_READ_LOCAL_OOB_EXTENDED_DATA rev");
    }
    local_30 = uVar12;
    dm_sm_hci_read_local_oob_extended_data_cc(puVar10,puVar10 + 4,puVar10 + 8,puVar10 + 0xc);
LAB_0025f714:
    if (local_24 == __stack_chk_guard) {
      return;
    }
LAB_0025f6f4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (uVar7 < 0xc7e) {
    if (uVar7 == 0xc57) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"dm_sm_hci_read_local_oob_data_cc");
      }
      __s = (void *)CsrPmemAlloc(0x14);
      puVar4 = memset(__s,0,0x14);
      *(byte *)(puVar4 + 4) = bVar3;
      *puVar4 = 0x3e1;
      *(undefined1 *)((int)puVar4 + 9) = 1;
      *(undefined4 *)(puVar4 + 2) = 0;
      if (uVar12 == 0) {
        uVar9 = CsrMemDup(puVar10,0x10);
        *(undefined4 *)(puVar4 + 6) = uVar9;
        iVar6 = CsrMemDup(puVar10 + 4,0x10);
        *(int *)(puVar4 + 8) = iVar6;
        if (*(int *)(puVar4 + 6) == 0 || iVar6 == 0) {
          CsrPmemFree(*(int *)(puVar4 + 6));
          CsrPmemFree(*(undefined4 *)(puVar4 + 8));
          *(undefined1 *)(puVar4 + 4) = 7;
        }
      }
      if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      send_dm_sm_common(puVar4,0);
      return;
    }
    if (uVar7 == 0xc60) goto LAB_0025f714;
  }
  else {
    if (uVar7 == 0x2006) {
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      *(byte *)(puVar4 + 2) = bVar3;
      *puVar4 = 0x2206;
      DM_SendMessageAMphandle();
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        if (local_24 == __stack_chk_guard) {
          __android_log_print(4,&DAT_002fd634,"not dm_acl_ulp_set_advert_param_cc");
          return;
        }
        goto LAB_0025f6f4;
      }
      goto LAB_0025f714;
    }
    if (uVar7 == 0x200a) {
      dm_acl_ulp_set_enable_advertise_cc(param_1,*(undefined1 *)(param_2 + 2));
    }
  }
LAB_0025f62a:
  iVar5 = __stack_chk_guard;
  if (local_24 != __stack_chk_guard) goto LAB_0025f6f4;
  uVar2 = *(ushort *)(param_1 + 4);
  puVar10 = *(undefined4 **)(param_1 + 8);
  uVar1 = *(undefined1 *)(param_1 + 6);
  if (uVar2 == 0x1003) {
    auStack_58[0] = 0x1203;
    goto LAB_00261158;
  }
  if (uVar2 < 0x1004) {
    if (uVar2 == 0xc23) {
      auStack_58[0] = 0xe23;
      uVar9 = *puVar10;
      uStack_50 = (undefined1)uVar9;
      uStack_4f = (undefined1)((uint)uVar9 >> 8);
      uStack_4e = (undefined1)((uint)uVar9 >> 0x10);
      uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
      uStack_54 = uVar1;
      CsrMemDup(auStack_58,0xc);
      DM_SendMessageAMphandle();
      goto LAB_00260fce;
    }
    if (uVar2 < 0xc24) {
      if (uVar2 == 0xc05) {
        auStack_58[0] = 0xe05;
      }
      else {
        if (uVar2 < 0xc06) {
          if (uVar2 == 0x809) goto LAB_00261122;
          if (uVar2 < 0x80a) {
            if (uVar2 == 0x408) {
              auStack_58[0] = 0x608;
            }
            else {
              if (uVar2 != 0x41a) {
                if (uVar2 != 0x402) goto LAB_00260fce;
                auStack_58[0] = 0x602;
                goto LAB_00260fba;
              }
              iVar6 = ap_is_log_enable();
              if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
                __android_log_print(4,&DAT_002fd634,"rev evt HCI_REMOTE_NAME_REQ_CANCEL");
              }
              auStack_58[0] = 0x61a;
            }
LAB_002612f0:
            uVar9 = *puVar10;
            uVar11 = puVar10[1];
          }
          else {
            if (uVar2 == 0x80f) {
              auStack_58[0] = 0xa0f;
              goto LAB_00260fba;
            }
            if (uVar2 == 0x811) {
              uVar9 = *(undefined4 *)(param_2 + 8);
              uVar11 = *(undefined4 *)(param_2 + 0xc);
              auStack_58[0] = 0x811;
            }
            else {
              if (uVar2 != 0x80d) goto LAB_00260fce;
LAB_00260ffa:
              uVar9 = *(undefined4 *)(param_2 + 8);
              uVar11 = *(undefined4 *)(param_2 + 0xc);
              auStack_58[0] = uVar2;
            }
          }
LAB_00261006:
          uStack_50 = (undefined1)uVar9;
          uStack_4f = (undefined1)((uint)uVar9 >> 8);
          uStack_4e = (undefined1)((uint)uVar9 >> 0x10);
          uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
          uStack_4c = (undefined1)uVar11;
          uStack_4b = (undefined1)((uint)uVar11 >> 8);
          uStack_4a = (undefined1)((uint)uVar11 >> 0x10);
          uStack_49 = (undefined1)((uint)uVar11 >> 0x18);
          uStack_54 = uVar1;
          CsrMemDup(auStack_58,0x10);
          DM_SendMessageAMphandle();
          goto LAB_00260fce;
        }
        if (uVar2 == 0xc19) {
          auStack_58[0] = 0xe19;
          goto LAB_002610ca;
        }
        if (uVar2 < 0xc1a) {
          if (uVar2 == 0xc13) {
            auStack_58[0] = 0xe13;
          }
          else {
            if (uVar2 != 0xc18) {
              if (uVar2 != 0xc12) goto LAB_00260fce;
              auStack_58[0] = 0xe12;
LAB_00260e16:
              uStack_52 = (undefined1)*(undefined2 *)puVar10;
              uStack_51 = (undefined1)((ushort)*(undefined2 *)puVar10 >> 8);
              uStack_54 = uVar1;
              CsrMemDup(auStack_58,8);
              DM_SendMessageAMphandle();
              goto LAB_00260fce;
            }
            auStack_58[0] = 0xe18;
          }
        }
        else if (uVar2 == 0xc1c) {
          auStack_58[0] = 0xe1c;
        }
        else if (uVar2 == 0xc1e) {
          auStack_58[0] = 0xe1e;
        }
        else {
          if (uVar2 != 0xc1a) goto LAB_00260fce;
          auStack_58[0] = 0xe1a;
        }
      }
    }
    else if (uVar2 == 0xc45) {
      auStack_58[0] = 0xe45;
    }
    else if (uVar2 < 0xc46) {
      if (uVar2 == 0xc2d) {
LAB_00261030:
        uStack_40 = *(undefined1 *)((int)puVar10 + 2);
        uVar9 = *(undefined4 *)(param_2 + 8);
        uVar11 = *(undefined4 *)(param_2 + 0xc);
        uVar13 = *(undefined4 *)(param_2 + 0x10);
        uVar8 = *(undefined4 *)(param_2 + 0x14);
LAB_0026103a:
        uStack_50 = (undefined1)uVar9;
        uStack_4f = (undefined1)((uint)uVar9 >> 8);
        uStack_4e = (undefined1)((uint)uVar9 >> 0x10);
        uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
        uStack_4c = (undefined1)uVar11;
        uStack_4b = (undefined1)((uint)uVar11 >> 8);
        uStack_4a = (undefined1)((uint)uVar11 >> 0x10);
        uStack_49 = (undefined1)((uint)uVar11 >> 0x18);
        uStack_48 = (undefined1)uVar13;
        uStack_47 = (undefined1)((uint)uVar13 >> 8);
        uStack_46 = (undefined2)((uint)uVar13 >> 0x10);
        uStack_44 = (undefined1)uVar8;
        uStack_43 = (undefined1)((uint)uVar8 >> 8);
        uStack_42 = (undefined2)((uint)uVar8 >> 0x10);
        auStack_58[0] = uVar2;
        uStack_54 = uVar1;
        CsrMemDup(auStack_58,0x1c);
        DM_SendMessageAMphandle();
        goto LAB_00260fce;
      }
      if (uVar2 < 0xc2e) {
        if (uVar2 == 0xc26) {
          auStack_58[0] = 0xe26;
        }
        else {
          if (uVar2 == 0xc28) {
            uVar9 = *(undefined4 *)(param_2 + 8);
            uVar11 = *(undefined4 *)(param_2 + 0xc);
            auStack_58[0] = 0xc28;
            goto LAB_00261006;
          }
          if (uVar2 != 0xc24) goto LAB_00260fce;
          auStack_58[0] = 0xe24;
        }
      }
      else if (uVar2 == 0xc3f) {
        auStack_58[0] = 0xe3f;
      }
      else {
        if (uVar2 != 0xc43) {
          if (uVar2 != 0xc37) goto LAB_00260fce;
          goto LAB_00260ffa;
        }
        auStack_58[0] = 0xe43;
      }
    }
    else if (uVar2 == 0xc52) {
      auStack_58[0] = 0xe52;
    }
    else if (uVar2 < 0xc53) {
      if (uVar2 == 0xc48) {
        auStack_58[0] = 0xe48;
        goto LAB_002610ca;
      }
      if (uVar2 == 0xc49) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"hci write channel class mode");
        }
        auStack_58[0] = 0xe49;
      }
      else {
        if (uVar2 != 0xc47) goto LAB_00260fce;
        auStack_58[0] = 0xe47;
      }
    }
    else {
      if (uVar2 == 0xc79) {
        auStack_58[0] = 0xe79;
LAB_002610ca:
        uVar9 = 6;
        goto LAB_00260f52;
      }
      if (0xc79 < uVar2) {
        if (uVar2 != 0xc7b) {
          if (uVar2 != 0x1001) goto LAB_00260fce;
          auStack_58[0] = 0x1201;
          uVar9 = 0xe;
          uStack_4c = (undefined1)*(undefined2 *)(puVar10 + 2);
          uStack_4b = (undefined1)((ushort)*(undefined2 *)(puVar10 + 2) >> 8);
          uStack_4e = (undefined1)*(undefined2 *)((int)puVar10 + 6);
          uStack_4d = (undefined1)((ushort)*(undefined2 *)((int)puVar10 + 6) >> 8);
          uStack_50 = *(undefined1 *)(puVar10 + 1);
          uStack_52 = (undefined1)*(undefined2 *)((int)puVar10 + 2);
          uStack_51 = (undefined1)((ushort)*(undefined2 *)((int)puVar10 + 2) >> 8);
          goto LAB_00260f52;
        }
        uVar9 = *(undefined4 *)(param_2 + 8);
        uVar11 = *(undefined4 *)(param_2 + 0xc);
        uVar13 = *(undefined4 *)(param_2 + 0x10);
        uVar8 = *(undefined4 *)(param_2 + 0x14);
        uStack_40 = (undefined1)*(undefined2 *)((int)puVar10 + 2);
        uStack_3f = (undefined1)((ushort)*(undefined2 *)((int)puVar10 + 2) >> 8);
        goto LAB_0026103a;
      }
      if (uVar2 != 0xc59) goto LAB_00260fce;
      auStack_58[0] = 0xe59;
    }
  }
  else if (uVar2 == 0x2009) {
    auStack_58[0] = 0x2209;
  }
  else {
    if (uVar2 < 0x200a) {
      if (uVar2 != 0x1408) {
        if (0x1408 < uVar2) {
          if (uVar2 == 0x2005) {
            auStack_58[0] = 0x2205;
          }
          else if (uVar2 < 0x2006) {
            if (uVar2 == 0x2001) {
              auStack_58[0] = 0x2201;
            }
            else {
              if (uVar2 == 0x2003) {
                auStack_58[0] = 0x2203;
                goto LAB_00261158;
              }
              if (uVar2 != 0x1803) goto LAB_00260fce;
              auStack_58[0] = 0x1a03;
            }
          }
          else {
            if (uVar2 == 0x2007) {
              auStack_58[0] = 0x2207;
              goto LAB_002610ca;
            }
            if (uVar2 < 0x2008) {
              auStack_58[0] = 0x2206;
            }
            else {
              auStack_58[0] = 0x2208;
            }
          }
          goto LAB_00260fba;
        }
        if (uVar2 != 0x1403) {
          if (0x1403 < uVar2) {
            if (uVar2 == 0x1406) {
              uVar13 = *(undefined4 *)((int)puVar10 + 3);
              uVar9 = *(undefined4 *)(param_2 + 8);
              uVar11 = *(undefined4 *)(param_2 + 0xc);
              uVar8 = *(undefined4 *)((int)puVar10 + 7);
              uStack_47 = (undefined1)uVar13;
              uStack_46 = (undefined2)((uint)uVar13 >> 8);
              uStack_44 = (undefined1)((uint)uVar13 >> 0x18);
              uStack_43 = (undefined1)uVar8;
              uStack_42 = (undefined2)((uint)uVar8 >> 8);
              uStack_40 = (undefined1)((uint)uVar8 >> 0x18);
              uStack_3f = (undefined1)*(undefined2 *)((int)puVar10 + 0xb);
              uStack_3e = (undefined1)((ushort)*(undefined2 *)((int)puVar10 + 0xb) >> 8);
              uStack_48 = *(undefined1 *)((int)puVar10 + 2);
              uStack_50 = (undefined1)uVar9;
              uStack_4f = (undefined1)((uint)uVar9 >> 8);
              uStack_4e = (undefined1)((uint)uVar9 >> 0x10);
              uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
              uStack_4c = (undefined1)uVar11;
              uStack_4b = (undefined1)((uint)uVar11 >> 8);
              uStack_4a = (undefined1)((uint)uVar11 >> 0x10);
              uStack_49 = (undefined1)((uint)uVar11 >> 0x18);
              auStack_58[0] = uVar2;
              uStack_54 = uVar1;
              CsrMemDup(auStack_58,0x1c);
              DM_SendMessageAMphandle();
              goto LAB_00260fce;
            }
            if (0x1406 < uVar2) {
              uVar9 = *(undefined4 *)(param_2 + 8);
              uVar11 = *(undefined4 *)(param_2 + 0xc);
              uStack_44 = (undefined1)*(undefined2 *)(puVar10 + 2);
              uStack_43 = (undefined1)((ushort)*(undefined2 *)(puVar10 + 2) >> 8);
              uVar13 = puVar10[1];
              uStack_50 = (undefined1)uVar9;
              uStack_4f = (undefined1)((uint)uVar9 >> 8);
              uStack_4e = (undefined1)((uint)uVar9 >> 0x10);
              uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
              uStack_4c = (undefined1)uVar11;
              uStack_4b = (undefined1)((uint)uVar11 >> 8);
              uStack_4a = (undefined1)((uint)uVar11 >> 0x10);
              uStack_49 = (undefined1)((uint)uVar11 >> 0x18);
              auStack_58[0] = 0x1407;
              uStack_48 = (undefined1)uVar13;
              uStack_47 = (undefined1)((uint)uVar13 >> 8);
              uStack_46 = (undefined2)((uint)uVar13 >> 0x10);
              uStack_54 = uVar1;
              CsrMemDup(auStack_58,0x18);
              DM_SendMessageAMphandle();
              goto LAB_00260fce;
            }
            if (uVar2 != 0x1405) goto LAB_00260fce;
            goto LAB_00261030;
          }
          if (uVar2 == 0x1009) {
            auStack_58[0] = 0x1209;
            goto LAB_002612f0;
          }
          if (uVar2 == 0x1401) {
            uVar9 = *(undefined4 *)(param_2 + 8);
            uVar11 = *(undefined4 *)(param_2 + 0xc);
            uStack_48 = (undefined1)*(undefined2 *)((int)puVar10 + 2);
            uStack_47 = (undefined1)((ushort)*(undefined2 *)((int)puVar10 + 2) >> 8);
            uStack_50 = (undefined1)uVar9;
            uStack_4f = (undefined1)((uint)uVar9 >> 8);
            uStack_4e = (undefined1)((uint)uVar9 >> 0x10);
            uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
            uStack_4c = (undefined1)uVar11;
            uStack_4b = (undefined1)((uint)uVar11 >> 8);
            uStack_4a = (undefined1)((uint)uVar11 >> 0x10);
            uStack_49 = (undefined1)((uint)uVar11 >> 0x18);
            auStack_58[0] = 0x1401;
            uStack_54 = uVar1;
            CsrMemDup(auStack_58,0x14);
            DM_SendMessageAMphandle();
            goto LAB_00260fce;
          }
          if (uVar2 != 0x1004) goto LAB_00260fce;
          uVar11 = *(undefined4 *)((int)puVar10 + 2);
          uVar9 = 0x10;
          auStack_58[0] = 0x1204;
          uVar13 = *(undefined4 *)((int)puVar10 + 6);
          uStack_51 = (undefined1)uVar11;
          uStack_50 = (undefined1)((uint)uVar11 >> 8);
          uStack_4f = (undefined1)((uint)uVar11 >> 0x10);
          uStack_4e = (undefined1)((uint)uVar11 >> 0x18);
          uStack_4d = (undefined1)uVar13;
          uStack_4c = (undefined1)((uint)uVar13 >> 8);
          uStack_4b = (undefined1)((uint)uVar13 >> 0x10);
          uStack_4a = (undefined1)((uint)uVar13 >> 0x18);
          uStack_52 = *(undefined1 *)((int)puVar10 + 1);
LAB_00260f52:
          uStack_53 = *(undefined1 *)puVar10;
          uStack_54 = uVar1;
          CsrMemDup(auStack_58,uVar9);
          DM_SendMessageAMphandle();
          goto LAB_00260fce;
        }
      }
LAB_00261122:
      uStack_48 = *(undefined1 *)((int)puVar10 + 2);
      uVar9 = *(undefined4 *)(param_2 + 8);
      uVar11 = *(undefined4 *)(param_2 + 0xc);
      uStack_50 = (undefined1)uVar9;
      uStack_4f = (undefined1)((uint)uVar9 >> 8);
      uStack_4e = (undefined1)((uint)uVar9 >> 0x10);
      uStack_4d = (undefined1)((uint)uVar9 >> 0x18);
      uStack_4c = (undefined1)uVar11;
      uStack_4b = (undefined1)((uint)uVar11 >> 8);
      uStack_4a = (undefined1)((uint)uVar11 >> 0x10);
      uStack_49 = (undefined1)((uint)uVar11 >> 0x18);
      auStack_58[0] = uVar2;
      uStack_54 = uVar1;
      CsrMemDup(auStack_58,0x14);
      DM_SendMessageAMphandle();
      goto LAB_00260fce;
    }
    if (uVar2 == 0x2012) {
      auStack_58[0] = 0x2212;
    }
    else if (uVar2 < 0x2013) {
      if (uVar2 == 0x200e) {
        auStack_58[0] = 0x220e;
      }
      else if (uVar2 < 0x200f) {
        if (uVar2 == 0x200b) {
          auStack_58[0] = 0x220b;
        }
        else if (uVar2 < 0x200b) {
          auStack_58[0] = 0x220a;
        }
        else {
          if (uVar2 != 0x200c) goto LAB_00260fce;
          auStack_58[0] = 0x220c;
        }
      }
      else if (uVar2 == 0x2010) {
        auStack_58[0] = 0x2210;
      }
      else {
        if (uVar2 < 0x2011) {
          auStack_58[0] = 0x220f;
          goto LAB_002610ca;
        }
        auStack_58[0] = 0x2211;
      }
    }
    else {
      if (uVar2 == 0x2018) {
        auStack_58[0] = 0x2218;
LAB_00261158:
        uVar9 = puVar10[1];
        uVar11 = *puVar10;
        uStack_4f = (undefined1)uVar9;
        uStack_4e = (undefined1)((uint)uVar9 >> 8);
        uStack_4d = (undefined1)((uint)uVar9 >> 0x10);
        uStack_4c = (undefined1)((uint)uVar9 >> 0x18);
        uStack_53 = (undefined1)uVar11;
        uStack_52 = (undefined1)((uint)uVar11 >> 8);
        uStack_51 = (undefined1)((uint)uVar11 >> 0x10);
        uStack_50 = (undefined1)((uint)uVar11 >> 0x18);
        uStack_54 = uVar1;
        CsrMemDup(auStack_58,0xe);
        DM_SendMessageAMphandle();
        goto LAB_00260fce;
      }
      if (uVar2 < 0x2019) {
        if (uVar2 == 0x2015) {
          uVar9 = *(undefined4 *)((int)puVar10 + 2);
          uStack_44 = (undefined1)uVar9;
          uStack_43 = (undefined1)((uint)uVar9 >> 8);
          uStack_42 = (undefined2)((uint)uVar9 >> 0x10);
          uStack_40 = *(undefined1 *)((int)puVar10 + 6);
          auStack_58[0] = uVar2;
          tbdaddr_copy(&uStack_50,param_2 + 8);
          uStack_54 = uVar1;
          CsrMemDup(auStack_58,0x1c);
          DM_SendMessageAMphandle();
          goto LAB_00260fce;
        }
        if (uVar2 == 0x2017) {
          uVar8 = puVar10[1];
          uVar9 = puVar10[3];
          uVar13 = puVar10[2];
          auStack_58[0] = 0x2217;
          uVar11 = *puVar10;
          uStack_47 = (undefined1)uVar9;
          uStack_46 = (undefined2)((uint)uVar9 >> 8);
          uStack_44 = (undefined1)((uint)uVar9 >> 0x18);
          uStack_53 = (undefined1)uVar11;
          uStack_52 = (undefined1)((uint)uVar11 >> 8);
          uStack_51 = (undefined1)((uint)uVar11 >> 0x10);
          uStack_50 = (undefined1)((uint)uVar11 >> 0x18);
          uStack_4f = (undefined1)uVar8;
          uStack_4e = (undefined1)((uint)uVar8 >> 8);
          uStack_4d = (undefined1)((uint)uVar8 >> 0x10);
          uStack_4c = (undefined1)((uint)uVar8 >> 0x18);
          uStack_4b = (undefined1)uVar13;
          uStack_4a = (undefined1)((uint)uVar13 >> 8);
          uStack_49 = (undefined1)((uint)uVar13 >> 0x10);
          uStack_48 = (undefined1)((uint)uVar13 >> 0x18);
          uStack_54 = uVar1;
          CsrMemDup(auStack_58,0x16);
          DM_SendMessageAMphandle();
          goto LAB_00260fce;
        }
        if (uVar2 != 0x2014) goto LAB_00260fce;
        auStack_58[0] = 0x2214;
      }
      else if (uVar2 == 0x201d) {
        auStack_58[0] = 0x221d;
      }
      else {
        if (uVar2 < 0x201e) {
          if (uVar2 != 0x201c) goto LAB_00260fce;
          auStack_58[0] = 0x221c;
          goto LAB_00261158;
        }
        if (uVar2 != 0x201e) {
          if (uVar2 != 0x201f) goto LAB_00260fce;
          auStack_58[0] = 0x221f;
          goto LAB_00260e16;
        }
        auStack_58[0] = 0x221e;
      }
    }
  }
LAB_00260fba:
  uStack_54 = uVar1;
  CsrMemDup(auStack_58,6);
  DM_SendMessageAMphandle();
LAB_00260fce:
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
