// 功能：实现 CsrBtGattDispatchCm：解析输入并执行相应处理流程；调用 CsrCmnListSearch、fsm_32bit_run、CsrStateEventExceptionWithInfo、CsrCmnListIterate、CsrBtGattDisconnectReq_struct，使用字符串 "GATT FSM invalid state"，并访问全局量 LAB_002d4396，按多分支选择处理路径。
// 名称：CsrBtGattDispatchCm
// 地址：0x2d42dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDispatchCm(Elf32_Ehdr *param_1)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  ushort uVar11;
  char *__s;
  int iVar12;
  int iVar13;
  short *psVar14;
  undefined4 uVar15;
  ushort *puVar16;
  int *piVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ushort uVar21;
  bool bVar22;
  bool bVar23;
  undefined4 local_58;
  Elf32_Ehdr *local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  ushort local_44;
  ushort local_42;
  ushort local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  int local_2c;

  puVar16 = *(ushort **)(param_1->e_ident_pad + 3);
  uVar10 = *puVar16;
  local_2c = __stack_chk_guard;
  if (uVar10 != 0x873c) {
    if (0x873c < uVar10) {
      if (uVar10 == 0x8743) {
        local_50 = *(undefined4 **)param_1;
        local_54 = &Elf32_Ehdr_00010000;
        iVar2 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindBtConnGattId,
                                 &local_54);
        if (iVar2 != 0) {
          local_50 = *(undefined4 **)(puVar16 + 1);
          if (puVar16[1] == 0) {
            uVar15 = 0xd;
          }
          else {
            uVar15 = 0x11;
          }
          local_54 = param_1;
          iVar4 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar2 + 8,uVar15,&local_54,iVar2,1);
          if (iVar4 == 0) {
            CsrStateEventExceptionWithInfo
                      ("GATT FSM invalid state",0,uVar15,*(undefined2 *)(iVar2 + 8),
                       "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                       ,0x3f6);
          }
        }
        goto LAB_002d4396;
      }
      if (uVar10 < 0x8744) {
        if (uVar10 < 0x8741) {
          if (0x873e < uVar10) goto LAB_002d4396;
          if (uVar10 == 0x873d) {
            bVar1 = (byte)puVar16[0xe];
            iVar2 = *(int *)&param_1->e_ident_class;
            if (2 < bVar1) {
              uVar9 = 0;
              do {
                uVar18 = uVar9;
                if (*(char *)((int)puVar16 + uVar9 + 0x1d) == '\0') {
                  do {
                    uVar18 = uVar18 + 1 & 0xffff;
                    if (bVar1 <= uVar18) {
                      *(char *)(puVar16 + 0xe) = (char)uVar9;
                      goto LAB_002d48de;
                    }
                  } while (*(char *)((int)puVar16 + uVar18 + 0x1d) == '\0');
                }
                uVar9 = (uint)*(byte *)((int)puVar16 + uVar18 + 0x1d) + (uVar18 + 1 & 0xffff) &
                        0xffff;
              } while (uVar9 + 2 < (uint)bVar1);
            }
LAB_002d48de:
            local_50 = (undefined4 *)CONCAT22(local_50._2_2_,2);
            if ((*(ushort *)(iVar2 + 0x54) & 0x2001) == 1) {
              local_50 = (undefined4 *)((uint)local_50._2_2_ << 0x10);
            }
            local_54 = param_1;
            CsrCmnListIterate(&param_1->e_ehsize,csrBtGattLeReportHandle,&local_54);
            if ((short)local_50 == 1) {
              iVar4._0_1_ = param_1->e_ident_magic_num;
              iVar4._1_1_ = param_1->e_ident_magic_str[0];
              iVar4._2_1_ = param_1->e_ident_magic_str[1];
              iVar4._3_1_ = param_1->e_ident_magic_str[2];
              *(ushort *)(iVar2 + 0x54) = *(ushort *)(iVar2 + 0x54) | 0x2000;
              uVar15 = CsrBtGattDisconnectReq_struct(iVar4,0x10000);
              iVar2._0_1_ = param_1->e_ident_magic_num;
              iVar2._1_1_ = param_1->e_ident_magic_str[0];
              iVar2._2_1_ = param_1->e_ident_magic_str[1];
              iVar2._3_1_ = param_1->e_ident_magic_str[2];
              CsrBtGattNewReqHandler(param_1,uVar15,0x10000,iVar2,0x2d3edd,0,0);
            }
            goto LAB_002d4396;
          }
          if (uVar10 == 0x873e) {
            uVar15._0_1_ = param_1->e_ident_abiversion;
            uVar15._1_1_ = param_1->e_ident_pad[0];
            uVar15._2_1_ = param_1->e_ident_pad[1];
            uVar15._3_1_ = param_1->e_ident_pad[2];
            CsrPmemFree(uVar15);
            iVar2 = *(int *)(puVar16 + 2);
            if (iVar2 == 0) {
              puVar5 = (undefined1 *)CsrPmemAlloc(1);
              *puVar5 = 0;
              *(undefined1 **)&param_1->e_ident_abiversion = puVar5;
            }
            else {
              param_1->e_ident_abiversion = (char)iVar2;
              param_1->e_ident_pad[0] = (char)((uint)iVar2 >> 8);
              param_1->e_ident_pad[1] = (char)((uint)iVar2 >> 0x10);
              param_1->e_ident_pad[2] = (char)((uint)iVar2 >> 0x18);
              puVar16[2] = 0;
              puVar16[3] = 0;
            }
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              uVar6._0_1_ = param_1->e_ident_abiversion;
              uVar6._1_1_ = param_1->e_ident_pad[0];
              uVar6._2_1_ = param_1->e_ident_pad[1];
              uVar6._3_1_ = param_1->e_ident_pad[2];
              __android_log_print(4,&DAT_002fd634,"BtGattCmLocalNameChangeIndHandler ble name:%s",
                                  uVar6);
            }
            goto LAB_002d4396;
          }
        }
        else if (uVar10 == 0x8741) {
          local_50 = *(undefined4 **)(puVar16 + 2);
          uStack_4c = *(undefined4 *)(puVar16 + 4);
          local_48 = *(undefined4 *)(puVar16 + 6);
          local_44 = puVar16[9];
          local_42 = puVar16[10];
          local_40 = puVar16[0xb];
          local_54 = param_1;
          CsrCmnListIterate(param_1[1].e_ident_pad + 3,CsrBtGattConnInstUpdateParamChanged,&local_54
                           );
          goto LAB_002d4396;
        }
      }
      else {
        if (uVar10 == 0x874b) {
          iVar2 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,
                                   CsrBtGattFindConnectedConnInstFromAddress,puVar16 + 2);
          if (iVar2 == 0) {
            uVar18 = (uint)puVar16[9];
            uVar9 = (uint)puVar16[10];
            uVar19 = (uint)puVar16[0xb];
            uVar20 = (uint)puVar16[0xc];
            uVar10 = 0;
          }
          else {
            uVar18 = (uint)puVar16[9];
            uVar9 = (uint)puVar16[10];
            uVar10 = *(ushort *)(iVar2 + 0x18) & 0x18;
            if ((*(ushort *)(iVar2 + 0x18) & 0x18) != 0) {
              if (uVar18 < 6) {
                uVar10 = 0;
              }
              else {
                bVar23 = uVar9 <= uVar18;
                bVar22 = uVar18 == uVar9;
                if (!bVar23 || bVar22) {
                  bVar23 = 0xc7f < uVar9;
                  bVar22 = uVar9 == 0xc80;
                }
                if (!bVar23 || bVar22) {
                  uVar20 = (uint)puVar16[0xc];
                  uVar19 = (uint)puVar16[0xb];
                  if (((uVar20 - 10 & 0xffff) < 0xc77) && (uVar19 < 500)) {
                    iVar2 = __aeabi_idiv(uVar20 << 3,uVar9 << 1);
                    if ((int)(uVar19 + 1) < iVar2) {
                      uVar10 = 1;
                    }
                    else {
                      uVar10 = 0;
                    }
                  }
                  else {
                    uVar10 = 0;
                  }
                  goto LAB_002d4b7c;
                }
                uVar10 = 0;
              }
            }
            uVar19 = (uint)puVar16[0xb];
            uVar20 = (uint)puVar16[0xc];
          }
LAB_002d4b7c:
          CsrBtCmLeAcceptConnparamUpdateRes_struct
                    (*(undefined4 *)(puVar16 + 2),*(undefined4 *)(puVar16 + 4),
                     *(undefined4 *)(puVar16 + 6),(char)puVar16[8],uVar18,uVar9,uVar19,uVar20,uVar10
                    );
          CsrBtCmPutMessageDownstream();
          goto LAB_002d4396;
        }
        if (uVar10 < 0x874c) {
          if (uVar10 == 0x8744) {
            local_50 = *(undefined4 **)param_1;
            local_54 = &Elf32_Ehdr_00010000;
            iVar2 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindBtConnGattId,
                                     &local_54);
            if (iVar2 == 0) {
              CsrStateEventExceptionWithInfo
                        ("CSR_BT_CM_LE_CONNPARAM_CFM no conn",0x104,*puVar16,0,
                         "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                         ,0x411);
            }
            else {
              local_50 = *(undefined4 **)(puVar16 + 1);
              if (puVar16[1] == 0) {
                uVar15 = 0xe;
              }
              else {
                uVar15 = 9;
              }
              local_54 = param_1;
              iVar4 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar2 + 8,uVar15,&local_54,iVar2,1);
              if (iVar4 == 0) {
                CsrStateEventExceptionWithInfo
                          ("GATT FSM invalid state",0,uVar15,*(undefined2 *)(iVar2 + 8),
                           "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                           ,0x40c);
              }
            }
            goto LAB_002d4396;
          }
          if (uVar10 == 0x8745) {
            iVar2 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattFindConnInstFromAddress,
                                     puVar16 + 2);
            if ((((iVar2 != 0) &&
                 (iVar2 = CsrCmnListSearch(&param_1->e_type,CsrBtGattQueueFindCid,iVar2 + 0x44),
                 iVar2 != 0)) && (psVar14 = *(short **)(iVar2 + 0x10), psVar14 != (short *)0x0)) &&
               (*psVar14 == 0x1f)) {
              if (*(int *)(puVar16 + 8) == 0xc0000) {
                uVar6 = *(undefined4 *)(psVar14 + 2);
                uVar15 = *(undefined4 *)(psVar14 + 4);
                uVar10 = 0x2e;
                uVar21 = 0;
              }
              else {
                uVar6 = *(undefined4 *)(psVar14 + 2);
                uVar15 = *(undefined4 *)(psVar14 + 4);
                uVar10 = puVar16[9];
                uVar21 = puVar16[8];
              }
              CsrBtGattStdBtConnIdCfmSend(0x802e,uVar6,uVar21,uVar10,uVar15);
              CsrBtGattQueueRestoreHandler(param_1,iVar2);
            }
            goto LAB_002d4396;
          }
        }
        else {
          if (uVar10 == 0x874d) {
            local_58 = CONCAT31(local_58._1_3_,0x11);
            iVar2 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindFromState,
                                     &local_58);
            if (iVar2 == 0) {
              local_58 = CONCAT31(local_58._1_3_,0x13);
              iVar2 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindFromState,
                                       &local_58);
              if (iVar2 == 0) {
                CsrBtCmLeUnlockSmQueueReq_struct
                          (*(undefined4 *)(puVar16 + 2),*(undefined4 *)(puVar16 + 4),
                           *(undefined4 *)(puVar16 + 6));
                CsrBtCmPutMessageDownstream();
                CsrStateEventExceptionWithInfo
                          ("CSR_BT_CM_LE_LOCK_SM_QUEUE_IND received with no owner",0x104,0x874d,0,
                           "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                           ,0x4b1);
                goto LAB_002d4396;
              }
            }
            local_50 = &DAT_002e0000;
            local_54 = param_1;
            iVar4 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar2 + 8,0x1b,&local_54,iVar2,1);
            if (iVar4 == 0) {
              CsrStateEventExceptionWithInfo
                        ("GATT FSM invalid state",0,0x1b,*(undefined2 *)(iVar2 + 8),
                         "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                         ,0x4ab);
            }
            goto LAB_002d4396;
          }
          if (uVar10 == 0x874e) {
            local_54 = &Elf32_Ehdr_00010000;
            iVar2 = CsrCmnListSearch(&param_1->e_type,CsrBtGattQueueFindBtConnId,&local_54);
            if (iVar2 == 0) {
              CsrStateEventExceptionWithInfo
                        ("No qElem",0x104,*puVar16,0,
                         "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                         ,0x474);
            }
            else {
              iVar4 = CsrCmnListElementAddLast(&param_1[1].e_flags,0x24);
              *(undefined2 *)(iVar4 + 8) = 8;
              *(undefined2 *)(iVar4 + 10) = 0xb;
              *(undefined1 *)(iVar4 + 0x11) = 2;
              *(undefined1 *)(iVar4 + 0x12) = 0x18;
              *(undefined1 *)(iVar4 + 0x13) = 1;
              *(undefined1 *)(iVar4 + 0x10) = 1;
              CsrBtGattSdsRequestHandler(param_1,0x12);
              *(ushort *)&param_1[3].e_version = (ushort)(byte)puVar16[1];
              CsrBtGattQueueRestoreHandler(param_1,iVar2);
            }
            goto LAB_002d4396;
          }
        }
      }
      goto LAB_002d47fc;
    }
    if (uVar10 == 0x871d) goto LAB_002d4396;
    if (uVar10 < 0x871e) {
      if (uVar10 == 0x8108) {
LAB_002d47c8:
        FUN_002d3d0c(param_1,puVar16[4],puVar16[5],*(undefined4 *)(puVar16 + 2),uVar10);
      }
      else {
        if (uVar10 < 0x8109) {
          if (uVar10 == 0x8107) goto LAB_002d47c8;
        }
        else {
          if (uVar10 == 0x8202) {
            if ((puVar16[0xc] == 0) || (puVar16[0xd] == 0xc)) {
              CsrStateEventExceptionWithInfo
                        ("successful CSR_BT_CM_L2CA_CONNECT_ACCEPT_CFM",0x104,0,0,
                         "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                         ,0x104);
            }
            else {
              local_58 = CONCAT31(local_58._1_3_,0x14);
              iVar2 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindFromState,
                                       &local_58);
              if (iVar2 != 0) {
                local_50 = *(undefined4 **)(puVar16 + 0xc);
                local_54 = param_1;
                iVar4 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar2 + 8,10,&local_54,iVar2,1);
                if (iVar4 == 0) {
                  CsrStateEventExceptionWithInfo
                            ("GATT FSM invalid state",0,10,*(undefined2 *)(iVar2 + 8),
                             "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                             ,0xfd);
                }
              }
            }
            goto LAB_002d4396;
          }
          if (uVar10 == 0x8203) goto LAB_002d4396;
        }
LAB_002d47fc:
        CsrStateEventExceptionWithInfo
                  ("GATT handler - unknown CM primitive",0x104,uVar10,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                   ,0x52f);
      }
      goto LAB_002d4396;
    }
    if (uVar10 == 0x8727) {
      __s = *(char **)&param_1->e_ident_abiversion;
      local_58._0_2_ = 1;
      local_34 = 0;
      local_33 = 0;
      local_32 = 0;
      local_31 = 0;
      local_30 = 0;
      local_2f = 0;
      local_2e = 0;
      local_2d = 0;
      local_38 = 0;
      local_37 = 0;
      local_36 = 0;
      local_35 = 0;
      local_3c = 0;
      local_3b = 0;
      local_54 = (Elf32_Ehdr *)0x0;
      uVar15 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(0,&local_58,0x1800,0,&local_54);
      sVar3 = strlen(__s);
      uVar15 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                         (uVar15,&local_58,2,0x2a00,8,sVar3 + 1 & 0xffff,__s,&local_54);
      local_3c = 0x40;
      local_3b = 1;
      uVar15 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                         (uVar15,&local_58,2,0x2a01,0,2,&local_3c,&local_54);
      local_32 = 0x28;
      local_34 = 0x18;
      local_30 = 6;
      local_2d = 8;
      local_33 = 0;
      local_31 = 0;
      local_2f = 0;
      local_2e = 0;
      uVar15 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                         (uVar15,&local_58,2,0x2a04,0,8,&local_34,&local_54);
      uVar15 = CsrBtGattUtilCreatePrimaryServiceWith16BitUuid(uVar15,&local_58,0x1801,0,&local_54);
      uVar15 = CsrBtGattUtilCreateCharacDefinitionWith16BitUuid
                         (uVar15,&local_58,0x20,0x2a05,0,4,&local_38,&local_54);
      uVar15 = CsrBtGattUtilCreateClientCharacConfiguration(uVar15,&local_58,0,&local_54);
      attlib_add_req(CSR_BT_GATT_IFACEQUEUE,uVar15,0);
      local_54 = (Elf32_Ehdr *)((uint)local_54 & 0xffff0000);
      local_58 = (uint)local_58._2_2_ << 0x10;
      CsrBtScMapSecInLevel(0x60,&local_54);
      CsrBtScMapSecOutLevel(0x60,&local_58);
      dm_sm_register_req(CSR_BT_GATT_IFACEQUEUE,0,2,0x1f,1,(ushort)local_54 | (ushort)local_58,0,0);
      goto LAB_002d4396;
    }
    if (uVar10 < 0x8728) {
      if (uVar10 == 0x8721) goto LAB_002d4396;
      if (uVar10 == 0x8722) {
        CsrBtGattSdsRequestHandler(param_1,0x104);
        goto LAB_002d4396;
      }
      goto LAB_002d47fc;
    }
    if (uVar10 == 0x8737) {
      if (*(int *)(puVar16 + 8) == 1) {
        local_48 = CONCAT31(local_48._1_3_,puVar16[10] != 0);
        local_50 = *(undefined4 **)(puVar16 + 2);
        uStack_4c = *(undefined4 *)(puVar16 + 4);
        local_54 = (Elf32_Ehdr *)CONCAT31(local_54._1_3_,(char)puVar16[6]);
        CsrCmnListIterate(param_1[1].e_ident_pad + 3,&DAT_002d40b5,&local_54);
      }
      goto LAB_002d4396;
    }
    if (uVar10 != 0x873b) goto LAB_002d47fc;
    local_58 = 0x10000;
    uVar21 = 0x2e;
    iVar2 = CsrCmnListSearch(&param_1->e_type,CsrBtGattQueueFindBtConnId,&local_58);
    uVar10 = puVar16[3];
    iVar4 = *(int *)&param_1->e_ident_class;
    if (uVar10 != 0) {
      uVar21 = puVar16[4];
    }
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x10) == 0)) {
      CsrStateEventExceptionWithInfo
                ("No qelm",0x104,*puVar16,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                 ,0x245);
      goto LAB_002d4396;
    }
    uVar11 = *(ushort *)(iVar4 + 0x54) & 0xddfd;
    *(ushort *)(iVar4 + 0x54) = uVar11;
    if ((char)puVar16[2] != '\x01') {
      CsrBtGattResetPrivateCentralTimer(param_1);
      if (uVar10 == 0) {
LAB_002d4e1e:
        uVar11 = puVar16[1];
      }
      else {
        iVar4 = *(int *)(iVar2 + 0xc);
        piVar17 = *(int **)&param_1->e_ehsize;
        uVar11 = puVar16[1];
        if (piVar17 != (int *)0x0) {
          do {
            iVar8 = piVar17[2];
            iVar7._0_1_ = param_1->e_ident_magic_num;
            iVar7._1_1_ = param_1->e_ident_magic_str[0];
            iVar7._2_1_ = param_1->e_ident_magic_str[1];
            iVar7._3_1_ = param_1->e_ident_magic_str[2];
            if (((iVar8 != iVar7) &&
                (*(ushort *)(piVar17 + 0x15) = *(ushort *)(piVar17 + 0x15) & 0xfdfd,
                piVar17[0x11] << 0x1c < 0)) && (iVar4 != iVar8 || uVar11 == 2)) {
              CsrBtGattStdCfmSend(0x8038,iVar8,uVar10,uVar21);
            }
            piVar17 = (int *)*piVar17;
          } while (piVar17 != (int *)0x0);
          goto LAB_002d4e1e;
        }
      }
      if (uVar11 != 4) {
        local_54 = (Elf32_Ehdr *)CONCAT31(local_54._1_3_,9);
        iVar4 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindFromState,&local_54
                                );
        if (iVar4 != 0) {
          iVar8._0_1_ = param_1->e_ident_magic_num;
          iVar8._1_1_ = param_1->e_ident_magic_str[0];
          iVar8._2_1_ = param_1->e_ident_magic_str[1];
          iVar8._3_1_ = param_1->e_ident_magic_str[2];
          uVar15 = CsrBtGattDisconnectReq_struct(iVar8,0x10000);
          iVar12._0_1_ = param_1->e_ident_magic_num;
          iVar12._1_1_ = param_1->e_ident_magic_str[0];
          iVar12._2_1_ = param_1->e_ident_magic_str[1];
          iVar12._3_1_ = param_1->e_ident_magic_str[2];
          CsrBtGattNewReqHandler(param_1,uVar15,0x10000,iVar12,0x2d3e25,0,0);
        }
        goto LAB_002d4442;
      }
switchD_002d444c_caseD_4:
      if (**(short **)(iVar2 + 0x10) == 0xb) {
        CsrBtGattStdCfmSend(0x800d,*(undefined4 *)(iVar2 + 0xc),uVar10,uVar21);
      }
      else if (**(short **)(iVar2 + 0x10) == 0x19) {
        CsrStateEventExceptionWithInfo
                  ("Unexpected owner in scan cfm handler",0x104,*puVar16,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                   ,0x2b3);
      }
      local_50 = *(undefined4 **)param_1;
      local_54 = &Elf32_Ehdr_00010000;
      iVar2 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindBtConnGattId,
                               &local_54);
      if (iVar2 == 0) {
        CsrStateEventExceptionWithInfo
                  ("No conn",0x104,*puVar16,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                   ,0x2cb);
      }
      else {
        local_50 = (undefined4 *)CONCAT22(uVar21,uVar10);
        if ((char)puVar16[2] == '\x01') {
          uVar15 = 0x16;
        }
        else {
          uVar15 = 0x17;
        }
        local_54 = param_1;
        iVar4 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar2 + 8,uVar15,&local_54,iVar2,1);
        if (iVar4 == 0) {
          CsrStateEventExceptionWithInfo
                    ("GATT FSM invalid state",0,uVar15,*(undefined2 *)(iVar2 + 8),
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                     ,0x2c7);
        }
      }
      goto LAB_002d4396;
    }
    if (*(char *)((int)puVar16 + 5) == '\0') {
      *(ushort *)(iVar4 + 0x54) = uVar11 | 2;
    }
    else {
      *(ushort *)(iVar4 + 0x54) = uVar11 | 0x202;
    }
LAB_002d4442:
    switch(puVar16[1]) {
    case 1:
      CsrBtGattStdCfmSend(0x800d,*(undefined4 *)(iVar2 + 0xc),uVar10,uVar21);
      goto switchD_002d444c_caseD_6;
    case 2:
      CsrBtGattStdCfmSend(0x8028,*(undefined4 *)(iVar2 + 0xc),uVar10,uVar21);
      CsrBtGattQueueRestoreHandler(param_1,iVar2);
      break;
    case 3:
      goto switchD_002d444c_caseD_3;
    case 4:
      goto switchD_002d444c_caseD_4;
    case 5:
      CsrBtGattModifyAdvertiseProcedure(param_1,0,0,1,0);
      break;
    case 6:
      goto switchD_002d444c_caseD_6;
    default:
      CsrStateEventExceptionWithInfo
                ("Invalid caller",0x104,*puVar16,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                 ,0x2e4);
    }
    goto LAB_002d4396;
  }
  local_58 = 0x10000;
  iVar2 = CsrCmnListSearch(&param_1->e_type,CsrBtGattQueueFindBtConnId,&local_58);
  uVar10 = puVar16[4];
  iVar4 = *(int *)&param_1->e_ident_class;
  if (uVar10 == 0) {
    uVar21 = 0x2e;
  }
  else {
    uVar21 = puVar16[5];
  }
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x10) == 0)) {
    CsrStateEventExceptionWithInfo
              ("No qelm",0x104,*puVar16,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
               ,0x162);
    goto LAB_002d4396;
  }
  iVar8 = ap_is_log_enable();
  if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
    __android_log_print(4,&DAT_002fd634,"%s result:%04X adv mode:%04X adv type:%04X",
                        "csrBtGattCmLeAdvertiseCfmHandler",puVar16[4],(char)puVar16[2],
                        *(undefined1 *)((int)puVar16 + 5));
  }
  uVar11 = *(ushort *)(iVar4 + 0x54) & 0xfbfb;
  *(ushort *)(iVar4 + 0x54) = uVar11;
  if ((char)puVar16[2] == '\x01') {
    if (*(byte *)((int)puVar16 + 5) - 2 < 2) {
      if ((char)puVar16[3] == '\0') {
        *(ushort *)(iVar4 + 0x54) = uVar11 | 4;
      }
      else {
        *(ushort *)(iVar4 + 0x54) = uVar11 | 0x404;
      }
    }
  }
  else {
    if (uVar10 != 0) {
      piVar17 = *(int **)&param_1->e_ehsize;
      iVar8 = *(int *)(iVar2 + 0xc);
      if (piVar17 != (int *)0x0) {
        do {
          iVar7 = piVar17[2];
          iVar13._0_1_ = param_1->e_ident_magic_num;
          iVar13._1_1_ = param_1->e_ident_magic_str[0];
          iVar13._2_1_ = param_1->e_ident_magic_str[1];
          iVar13._3_1_ = param_1->e_ident_magic_str[2];
          if ((iVar7 != iVar13) &&
             (*(ushort *)(piVar17 + 0x15) = *(ushort *)(piVar17 + 0x15) & 0xfbfb,
             ((uint)(iVar8 != iVar7) & (uint)piVar17[0x11] >> 3) != 0)) {
            CsrBtGattStdCfmSend(0x8039,iVar7,uVar10,uVar21);
          }
          piVar17 = (int *)*piVar17;
        } while (piVar17 != (int *)0x0);
        uVar11 = *(ushort *)(iVar4 + 0x54);
      }
    }
    if (((uVar11 & 0xc) == 0) && (*(int *)(iVar4 + 0x50) != 0)) {
      CsrPmemFree(*(undefined4 *)(*(int *)(iVar4 + 0x50) + 0x14));
      iVar8 = *(int *)(iVar4 + 0x50);
      *(undefined4 *)(iVar8 + 0x14) = 0;
      CsrPmemFree(*(undefined4 *)(iVar8 + 0xc));
      *(undefined4 *)(*(int *)(iVar4 + 0x50) + 0xc) = 0;
      CsrPmemFree();
      *(undefined4 *)(iVar4 + 0x50) = 0;
    }
  }
  switch(puVar16[1]) {
  case 1:
    if (uVar21 == 0x2e) {
      CsrBtGattAppScanRspWhitelistStatusHandler(param_1,*(undefined4 *)(iVar2 + 0xc));
    }
    uVar6 = *(undefined4 *)(iVar2 + 0xc);
    uVar15 = 0x800f;
    goto LAB_002d4c16;
  case 2:
  case 3:
    local_50 = *(undefined4 **)param_1;
    local_54 = &Elf32_Ehdr_00010000;
    iVar2 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindBtConnGattId,&local_54)
    ;
    if (iVar2 == 0) {
      CsrStateEventExceptionWithInfo
                ("No conn",0x104,*puVar16,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                 ,0x1b3);
    }
    else {
      if (uVar10 == 0) {
        uVar15 = 0xf;
      }
      else {
        uVar15 = 0x10;
      }
      local_50 = (undefined4 *)CONCAT22(uVar21,uVar10);
      local_54 = param_1;
      iVar4 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar2 + 8,uVar15,&local_54,iVar2,1);
      if (iVar4 == 0) {
        CsrStateEventExceptionWithInfo
                  ("GATT FSM invalid state",0,uVar15,*(undefined2 *)(iVar2 + 8),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                   ,0x1af);
      }
    }
    break;
  case 4:
    iVar4 = CsrCmnListSearch(&param_1->e_ehsize,CsrBtGattAppInstFindGattId,iVar2 + 0xc);
    if (iVar4 == 0) {
      CsrStateEventExceptionWithInfo
                ("CSR_BT_GATT_PARAM_ADVERTISE_CFM no app",0x104,*puVar16,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                 ,0x1e3);
      break;
    }
    iVar4 = CsrBtGattStopScanProcedure(param_1,iVar4,3);
    if (iVar4 != 0) break;
    iVar4 = FUN_002d3f88(param_1,3);
    if (iVar4 != 0) {
      if (iVar4 != 3) {
        CsrBtGattUnregisterCfmHandler(param_1,iVar2,0);
      }
      break;
    }
switchD_002d444c_caseD_3:
    CsrBtGattUnregisterCfmHandler(param_1,iVar2,1);
    break;
  default:
    CsrStateEventExceptionWithInfo
              ("Invalid caller",0x104,*puVar16,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
               ,0x201);
    break;
  case 6:
    goto switchD_002d444c_caseD_6;
  case 7:
    uVar6 = *(undefined4 *)(iVar2 + 0xc);
    uVar15 = 0x8029;
LAB_002d4c16:
    CsrBtGattStdCfmSend(uVar15,uVar6,uVar10,uVar21);
    iVar4 = FUN_002d3f88(param_1,6);
    if (iVar4 == 0) {
switchD_002d444c_caseD_6:
      CsrBtGattQueueRestoreHandler(param_1,iVar2);
    }
  }
LAB_002d4396:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
