// 功能：实现 L2CAP_InterfaceHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrPanic、CID_SmAccessCfm、dm_free_upstream_primitive、CsrPmemFree，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_00276098，根据条件分支处理。
// 名称：L2CAP_InterfaceHandler
// 地址：0x275fe0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CAP_InterfaceHandler(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  ushort *puVar5;
  ushort uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  int iVar10;
  short local_22;
  ushort *local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar7 = CsrSchedMessageGet(&local_22,&local_20);
  if (iVar7 == 0) goto LAB_00276098;
  if (local_22 == 4) {
    if (*local_20 != 0x3c1) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,3,"BLUESTACK_PANIC");
    }
    CID_SmAccessCfm(local_20);
    dm_free_upstream_primitive(local_20);
    goto LAB_00276098;
  }
  if (local_22 != 5 && local_22 != 0) {
    if (local_22 != -1) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,3,"BLUESTACK_PANIC");
    }
    CsrPmemFree(local_20);
    goto LAB_00276098;
  }
  uVar6 = *local_20;
  if (uVar6 == 0x50e) {
    MCB_MapFixedCidReq();
  }
  else if (uVar6 < 0x50f) {
    if (uVar6 == 0x505) {
      MCB_PingReq();
    }
    else if (uVar6 < 0x506) {
      if (uVar6 == 0x502) {
        iVar7 = L2CAUTO_HandleL2ca(local_20[1],0,0,0,local_20);
        if (iVar7 == 0) {
          L2CA_BadMessage(0x14,local_20);
        }
      }
      else if (uVar6 < 0x503) {
        if (uVar6 == 0x500) {
          MCB_RegisterProtocol();
        }
        else {
          if (uVar6 != 0x501) goto LAB_00276214;
          iVar7 = L2CAUTO_HandleL2ca(local_20[1],local_20 + 4,local_20[2],0,local_20);
          if (iVar7 == 0) {
            L2CA_BadMessage(0x20,local_20);
          }
        }
      }
      else if (uVar6 == 0x503) {
        if ((local_20[1] == 0) || (iVar7 = CIDME_GetCidcb(local_20[1]), iVar7 == 0)) {
          L2CA_BadMessage(6,local_20);
        }
        else {
          CID_DisconnectReq();
        }
      }
      else {
        if (uVar6 != 0x504) goto LAB_00276214;
        iVar7 = CIDME_GetCidcb(local_20[1]);
        if (iVar7 != 0) {
          CID_DisconnectRsp(iVar7,local_20);
        }
      }
    }
    else if (uVar6 == 0x50b) {
      iVar7 = CIDME_GetCidcb(local_20[1]);
      if ((iVar7 != 0) && (*(int *)(iVar7 + 0x34) != 0)) {
        FLOW_DataReadAck(iVar7,*(int *)(iVar7 + 0x34),1);
      }
    }
    else if (uVar6 < 0x50c) {
      if (uVar6 == 0x506) {
        MCB_GetInfoReq();
      }
      else {
        if (uVar6 != 0x509) {
LAB_00276214:
                    /* WARNING: Subroutine does not return */
          CsrPanic(1,3,"BLUESTACK_PANIC");
        }
        iVar7 = CIDME_GetCidcb(local_20[1]);
        if (iVar7 == 0) {
          L2CA_BadMessage(0x10);
        }
        else {
          CID_DataWriteReq(iVar7,local_20 + 4,local_20[2]);
        }
      }
    }
    else if (uVar6 == 0x50c) {
      iVar7 = CIDME_GetCidcb(local_20[1]);
      if ((iVar7 == 0) || (*(int *)(iVar7 + 0x34) == 0)) {
        L2CA_BadMessage(6,local_20);
      }
      else {
        FLOW_BusyReq(iVar7,(char)local_20[2]);
      }
    }
    else {
      if (uVar6 != 0x50d) goto LAB_00276214;
      MCB_RegisterFixedCid();
    }
  }
  else if (uVar6 == 0x518) {
    iVar7 = CHME_GetConHandleBdAddr(local_20 + 2,1);
    if (iVar7 == 0) {
      L2CA_ConnUpdateCfm(local_20[1],0x800,local_20 + 2);
    }
    else {
      iVar10 = SIG_SignalConnParamUpdateReq(local_20[8],local_20[9],local_20[10],local_20[0xb]);
      *(ushort *)(iVar10 + 0x12) = local_20[1];
      SIGH_SignalSend(iVar7,iVar10);
    }
  }
  else if (uVar6 < 0x519) {
    if (uVar6 == 0x515) {
      MCB_UnregisterProtocol();
    }
    else if (uVar6 < 0x516) {
      if (uVar6 == 0x50f) {
        MCB_MapFixedCidRsp();
      }
      else {
        if (uVar6 != 0x512) goto LAB_00276214;
        MCB_UnmapFixedCidReq();
      }
    }
    else if (uVar6 == 0x516) {
      iVar7 = CIDME_GetCidcb(local_20[1]);
      if (iVar7 == 0) {
LAB_0027636c:
        L2CA_BadMessage(4,local_20);
      }
      else {
        CID_AbortTX();
      }
    }
    else {
      if (uVar6 != 0x517) goto LAB_00276214;
      iVar7 = CIDME_GetCidcb(local_20[1]);
      if (iVar7 == 0) goto LAB_0027636c;
      puVar8 = (undefined2 *)CsrPmemAlloc(10);
      *(undefined1 *)(puVar8 + 1) = 0;
      *(undefined1 *)((int)puVar8 + 3) = 0;
      *(undefined1 *)(puVar8 + 2) = 0;
      *(undefined1 *)((int)puVar8 + 5) = 0;
      *(undefined1 *)(puVar8 + 3) = 0;
      *(undefined1 *)((int)puVar8 + 7) = 0;
      *(undefined1 *)(puVar8 + 4) = 0;
      *(undefined1 *)((int)puVar8 + 9) = 0;
      iVar10 = *(int *)(iVar7 + 4);
      uVar1 = *(undefined2 *)(iVar7 + 0x26);
      *puVar8 = 0x55b;
      uVar4 = *(undefined2 *)(iVar10 + -0x54);
      uVar2 = *(undefined2 *)(iVar7 + 8);
      uVar3 = *(undefined2 *)(iVar7 + 10);
      puVar8[1] = uVar1;
      puVar8[2] = uVar2;
      puVar8[3] = uVar3;
      puVar8[4] = uVar4;
      L2CA_PutMessage(uVar1,5,puVar8);
    }
  }
  else if (uVar6 == 0x5f4) {
    iVar7 = CIDME_GetCidcb(local_20[1]);
    if (iVar7 != 0) {
      CID_ConnectRsp(iVar7,local_20);
    }
  }
  else if (uVar6 < 0x5f5) {
    if (uVar6 == 0x55d) {
      iVar7 = dm_acl_find_by_tbdaddr_acl_type(local_20 + 4,1);
      if (iVar7 != 0) {
        uVar9 = SIG_SignalConnParamUpdateRsp((char)local_20[2],local_20[10]);
        SIGH_DuplicateSetResponse(iVar7 + 0x58,uVar9);
        SIGH_SignalSend(iVar7 + 0x58,uVar9);
      }
    }
    else {
      if (uVar6 != 0x5f3) goto LAB_00276214;
      MCB_ConnectReq();
    }
  }
  else if (uVar6 == 0x5f5) {
    iVar7 = CIDME_GetCidcb(local_20[1]);
    puVar5 = local_20;
    if (iVar7 != 0) {
      uVar6 = SIG_FlushToL2H(local_20[9]);
      puVar5[9] = uVar6;
      CID_ConfigReq(iVar7,local_20);
    }
  }
  else {
    if (uVar6 != 0x5f6) goto LAB_00276214;
    iVar7 = CIDME_GetCidcb(local_20[1]);
    puVar5 = local_20;
    if (iVar7 != 0) {
      uVar6 = SIG_FlushToL2H(local_20[0xd]);
      puVar5[0xd] = uVar6;
      CID_ConfigRsp(iVar7,local_20);
    }
  }
  L2CA_FreePrimitive(local_20);
LAB_00276098:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
