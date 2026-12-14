// 功能：实现 CsrBtHfHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrMessageQueuePop、CsrBtHfFreeDownstreamMessageContents、CsrGeneralExceptionWithInfo、CsrBtHfHsDeactivateHandler，使用字符串 "Unknown HF prim or undefined state"，并访问全局量 PTR_CsrBtHfXStateActivateReqHandler_00466ea8，根据…
// 名称：CsrBtHfHandler
// 地址：0x178b5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfHandler(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  puVar5 = (ushort *)*param_1;
  local_28 = (ushort *)0x0;
  local_1c = __stack_chk_guard;
  if ((char)puVar5[0xb] == '\0') {
    CsrSchedMessageGet(puVar5 + 10,&local_28);
  }
  else {
    iVar2 = CsrMessageQueuePop(puVar5 + 0xc,puVar5 + 10,&local_28);
    if (iVar2 == 0) {
      CsrSchedMessageGet(puVar5 + 10,&local_28);
      *(undefined1 *)(puVar5 + 0xb) = 0;
    }
    else {
      *(undefined1 *)(puVar5 + 0xb) = 0;
    }
  }
  puVar6 = local_28;
  uVar1 = puVar5[10];
  *(ushort **)(puVar5 + 8) = local_28;
  if (uVar1 == 0x10e) {
    uVar4 = (uint)*local_28;
    if (uVar4 < 0x23) {
      if ((byte)puVar5[6] < 3) {
        if ((code *)(&PTR_CsrBtHfXStateActivateReqHandler_00466ea8)
                    [uVar4 + (uint)(byte)puVar5[6] * 0x23] != (code *)0x0) {
          (*(code *)(&PTR_CsrBtHfXStateActivateReqHandler_00466ea8)
                    [uVar4 + (uint)(byte)puVar5[6] * 0x23])(puVar5);
          puVar6 = *(ushort **)(puVar5 + 8);
          goto LAB_00178bb8;
        }
      }
    }
    else if (uVar4 == 0x100) goto LAB_00178bb8;
    CsrBtHfFreeDownstreamMessageContents(0x10e,local_28);
    CsrGeneralExceptionWithInfo
              (&DAT_00309674,(char)puVar5[6],*puVar6,"Unknown HF prim or undefined state",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
               ,0x1c9);
    puVar6 = *(ushort **)(puVar5 + 8);
    goto LAB_00178bb8;
  }
  if (uVar1 == 0xffff) {
    if (*local_28 == 0) {
      if (local_28[1] == *puVar5) {
        *(undefined1 *)((int)puVar5 + 0x37) = 1;
        CsrBtHfHsDeactivateHandler(puVar5);
        puVar6 = *(ushort **)(puVar5 + 8);
      }
    }
    else {
      CsrGeneralExceptionWithInfo
                (&DAT_00309674,(char)puVar5[6],*local_28,"Unknown ENV prim or undefined state",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
                 ,0x26a);
      puVar6 = *(ushort **)(puVar5 + 8);
    }
    goto LAB_00178bb8;
  }
  if (uVar1 == 0x104) {
    uVar4 = (uint)*local_28;
    if ((uVar4 ^ 0x8000) < 0xe) {
      if ((byte)puVar5[6] < 3) {
        if (*(code **)(&DAT_0046704c + ((uVar4 ^ 0x8000) + (uint)(byte)puVar5[6] * 0xe) * 4) !=
            (code *)0x0) {
          (**(code **)(&DAT_0046704c + ((uVar4 ^ 0x8000) + (uint)(byte)puVar5[6] * 0xe) * 4))
                    (puVar5);
          puVar6 = *(ushort **)(puVar5 + 8);
          goto LAB_00178bb8;
        }
      }
      if (uVar4 != 0x8003) goto LAB_00178bfc;
      if (*(char *)((int)puVar5 + 0x65) != '\0') {
        CsrBtHfNullStateCmRegisterCfmHandler(puVar5);
        puVar6 = *(ushort **)(puVar5 + 8);
        goto LAB_00178bb8;
      }
    }
    else {
      if (uVar4 == 0x8717) {
        CsrBtHfMainXStateMapScoPcmIndHandler(puVar5);
        puVar6 = *(ushort **)(puVar5 + 8);
        goto LAB_00178bb8;
      }
LAB_00178bfc:
      if (uVar4 == 0x8752) goto LAB_00178bb8;
    }
    iVar2 = CsrBtUtilRfcConVerifyCmMsg(local_28);
    if (iVar2 == 0) {
      uVar1 = *puVar6;
      if (uVar1 == 0x8109) {
        if ((byte)puVar5[6] < 2) {
          CsrBtHfXStateCmSdsRegisterCfmHandler(puVar5);
          puVar6 = *(ushort **)(puVar5 + 8);
        }
        else {
          CsrBtHfDeactivateStateCmSdsRegisterCfmHandler();
          puVar6 = *(ushort **)(puVar5 + 8);
        }
        goto LAB_00178bb8;
      }
      if (uVar1 == 0x8108) {
        uVar4 = (uint)(byte)puVar5[6];
        if (uVar4 - 1 < 2) {
          if (uVar4 == 1) {
            CsrBtHfActivatedStateCmSdsUnregisterCfmHandler(puVar5);
            puVar6 = *(ushort **)(puVar5 + 8);
          }
          else {
            CsrBtHfDeactivateStateCmSdsUnregisterCfmHandler();
            puVar6 = *(ushort **)(puVar5 + 8);
          }
          goto LAB_00178bb8;
        }
LAB_00178c30:
        if (uVar4 != 0) {
          CsrGeneralExceptionWithInfo
                    (&DAT_00309674,uVar4,uVar1 ^ 0x8000,"Unknown CM prim or undefined state",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
                     ,0x24b);
        }
      }
      else if (uVar1 != 0x8106) {
        uVar4 = (uint)(byte)puVar5[6];
        goto LAB_00178c30;
      }
      CsrBtCmFreeUpstreamMessageContents(0x104,*(undefined4 *)(puVar5 + 8));
      puVar6 = *(ushort **)(puVar5 + 8);
      goto LAB_00178bb8;
    }
    CsrBtHfSetAddrInvalid(&local_24);
    uVar1 = *puVar6;
    if (uVar1 == 0x8101) {
LAB_00178e18:
      cVar3 = (char)puVar6[1];
      local_24 = *(undefined4 *)(puVar6 + 2);
      uStack_20 = *(undefined4 *)(puVar6 + 4);
LAB_00178dea:
      if (cVar3 != -1) {
        iVar2 = CsrBtHfSetCurrentConnIndexFromInstId(puVar5,cVar3);
        if (iVar2 != 0) {
          iVar2 = *(int *)(puVar5 + 0x10) + *(int *)(puVar5 + 0x14) * 0xe8;
          CsrBtUtilRfcConCmMsgHandler
                    (iVar2,*(undefined4 *)(iVar2 + 0x9c),*(undefined4 *)(puVar5 + 8));
        }
        goto LAB_00178bb6;
      }
    }
    else {
      if (uVar1 < 0x8102) {
        if (uVar1 == 0x8003) {
          cVar3 = (char)puVar6[4];
        }
        else if (uVar1 == 0x8100) {
          cVar3 = (char)puVar6[7];
          local_24 = *(undefined4 *)(puVar6 + 8);
          uStack_20 = *(undefined4 *)(puVar6 + 10);
        }
        else {
          if (uVar1 != 0x8001) goto LAB_00178d84;
          cVar3 = (char)puVar6[0x11];
        }
        goto LAB_00178dea;
      }
      if ((uVar1 == 0x8105) || (uVar1 == 0x8106)) goto LAB_00178e18;
      if (uVar1 == 0x8104) {
        cVar3 = (char)puVar6[5];
        local_24 = *(undefined4 *)(puVar6 + 6);
        uStack_20 = *(undefined4 *)(puVar6 + 8);
        goto LAB_00178dea;
      }
    }
LAB_00178d84:
    CsrBtHfSetCurrentConnIndexFromBdAddr(puVar5,local_24,uStack_20);
    iVar2 = *(int *)(puVar5 + 0x10) + *(int *)(puVar5 + 0x14) * 0xe8;
    CsrBtUtilSdcCmMsgHandler(iVar2,*(undefined4 *)(iVar2 + 0xa0),*(undefined4 *)(puVar5 + 8));
  }
  else {
    CsrGeneralExceptionWithInfo
              (&DAT_00309674,(char)puVar5[6],0xff,"Unknown primitive type received in main",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/handsfree/hf/code/csr_bt_hf_main.c"
               ,0x278);
  }
LAB_00178bb6:
  puVar6 = *(ushort **)(puVar5 + 8);
LAB_00178bb8:
  CsrPmemFree(puVar6);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
