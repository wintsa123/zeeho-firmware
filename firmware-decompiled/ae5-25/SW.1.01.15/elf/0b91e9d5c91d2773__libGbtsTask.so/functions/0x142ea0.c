// 功能：实现 CsrBtSppAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrBtSppAppHandleSppPrim、CsrGeneralExceptionWithInfo、CsrSchedTaskQueueGet、CsrBtGapAppGetSelectedDeviceReq_struct，使用字符串 "Goc_BT_SPP_APP"，并访问全局量 LAB_00142ecc，根据条件分支处理。
// 名称：CsrBtSppAppHandler
// 地址：0x142ea0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppHandler(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  char *param0;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  ushort *puVar6;
  short *psVar7;
  char cVar8;
  ushort uVar9;
  ushort local_26;
  int local_24;

  param_1 = (undefined4 *)*param_1;
  local_26 = 0;
  local_24 = __stack_chk_guard;
  if (*(char *)(param_1 + 4) == '\0') {
    CsrSchedMessageGet(&local_26,param_1 + 0xc);
LAB_00142ecc:
    if (local_26 == 0x1a0) goto LAB_00142f58;
LAB_00142ed6:
    if (local_26 < 0x1a0) {
      if (local_26 == 0x10b) {
        puVar2 = (ushort *)param_1[0xc];
        if (1 < *puVar2 - 0x8016) {
          CsrBtSppAppHandleSppPrim(param_1);
          puVar2 = (ushort *)param_1[0xc];
        }
        goto LAB_00142f18;
      }
LAB_00142fe2:
      CsrGeneralExceptionWithInfo
                ("Goc_BT_SPP_APP",0,*(undefined2 *)param_1[0xc],
                 "####### default in CsrBtSppAppHandler,",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/spp/csr_bt_spp_app.c"
                 ,0x2e3);
      puVar2 = (ushort *)param_1[0xc];
      goto LAB_00142f18;
    }
    if (local_26 != 0x1a1) {
      if (local_26 == 0x6a1) {
        puVar2 = (ushort *)param_1[0xc];
        uVar9 = *puVar2;
        if (uVar9 == 0x8001) {
          CsrSchedTaskQueueGet();
          uVar5 = CsrBtGapAppGetSelectedDeviceReq_struct();
          CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar5);
          puVar2 = (ushort *)param_1[0xc];
        }
        else if (uVar9 != 0x8000) {
          CsrGeneralExceptionWithInfo
                    ("Goc_BT_SPP_APP",0,uVar9,
                     "####### Unhandled CSR_APP_PRIM in CsrBtSppAppHandler,",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/spp/csr_bt_spp_app.c"
                     ,0x2db);
          puVar2 = (ushort *)param_1[0xc];
        }
        goto LAB_00142f18;
      }
      goto LAB_00142fe2;
    }
    puVar2 = (ushort *)param_1[0xc];
    if (*puVar2 == 0) {
      if (*(char *)((int)param_1 + 0x11) == '\0') {
        CsrMessageQueuePush(param_1 + 3,0x1a1,puVar2);
        param_1[0xc] = 0;
        puVar2 = (ushort *)0x0;
      }
      else {
        uVar9 = 0;
        if (*(char *)(param_1 + 1) != '\0') {
          puVar6 = (ushort *)param_1[2];
          if (*puVar6 == 0xffff) {
            cVar8 = '\0';
          }
          else {
            cVar8 = '\0';
            do {
              puVar6 = puVar6 + 2;
              cVar8 = cVar8 + '\x01';
              if (cVar8 == *(char *)(param_1 + 1)) goto LAB_001430b2;
            } while (*puVar6 != 0xffff);
          }
          uVar9 = puVar6[1];
          *puVar6 = puVar2[1];
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
            __android_log_print(4,&DAT_002fd634,"CSR_BT_SPP_APP_REGISTER_REQ queueId:%d",uVar9);
          }
          if (uVar9 != 0xffff) {
            uVar1 = puVar2[1];
            puVar4 = (undefined2 *)CsrPmemAlloc(6);
            puVar4[1] = uVar9;
            *(char *)(puVar4 + 2) = cVar8;
            *puVar4 = 1;
            CsrSchedMessagePut(uVar1,0x1a1);
            puVar2 = (ushort *)param_1[0xc];
            goto LAB_00142f18;
          }
          uVar9 = *puVar2;
        }
LAB_001430b2:
        CsrGeneralExceptionWithInfo
                  ("Goc_SPP_DEMO_APP",0,uVar9,"No CsrBtSpp profile Queue Handle Available",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/spp/csr_bt_spp_app.c"
                   ,0x299);
        puVar2 = (ushort *)param_1[0xc];
      }
      goto LAB_00142f18;
    }
    if (*puVar2 != 1) goto LAB_00142f18;
    *(ushort *)(param_1 + 5) = puVar2[1];
    uVar9 = puVar2[2];
    param0 = (char *)CsrPmemAlloc(0x12);
    sprintf(param0,"SPP instance %04X",(uint)(byte)uVar9);
    *param_1 = param0;
    *(undefined1 *)((int)param_1 + 0x11) = 1;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s profileName:%s,queueId:%d","CsrBtSppAppHandler",
                          *param_1,puVar2[1]);
      puVar2 = (ushort *)param_1[0xc];
      goto LAB_00142f18;
    }
  }
  else {
    iVar3 = CsrMessageQueuePop(param_1 + 3,&local_26,param_1 + 0xc);
    if (iVar3 != 0) goto LAB_00142ecc;
    *(undefined1 *)(param_1 + 4) = 0;
    CsrSchedMessageGet(&local_26,param_1 + 0xc);
    if (local_26 != 0x1a0) goto LAB_00142ed6;
LAB_00142f58:
    psVar7 = (short *)param_1[0xc];
    if (*psVar7 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("Goc_BT_SPP_APP",0,*psVar7,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtSppAppHandler,",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/spp/csr_bt_spp_app.c"
                 ,0x2c8);
      puVar2 = (ushort *)param_1[0xc];
      goto LAB_00142f18;
    }
    uVar5 = *(undefined4 *)(psVar7 + 4);
    param_1[0xd] = *(undefined4 *)(psVar7 + 2);
    param_1[0xe] = uVar5;
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"Received selected DeviceAddr: %04X:%02X:%06X",psVar7[5],
                          (char)psVar7[4],*(undefined4 *)(psVar7 + 2));
    }
  }
  puVar2 = (ushort *)param_1[0xc];
LAB_00142f18:
  CsrPmemFree(puVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
