// 功能：实现 CsrBtSppAppHandleSppPrim：解析输入并执行相应处理流程；调用 handleSppDeactivateCfm、ap_is_log_enable、get_log_level、__android_log_print、handleSppDisconnectInd，使用字符串 "Disconnected from: %04X:%02X:%06X"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtSppAppHandleSppPrim
// 地址：0x1429d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppAppHandleSppPrim(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;
  char *param0;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined2 local_40;
  undefined4 local_3c [4];
  int local_2c;

  puVar11 = (undefined2 *)param_1[0xc];
  local_2c = __stack_chk_guard;
  switch(*puVar11) {
  case 0x8000:
    handleSppDeactivateCfm(param_1,puVar11);
    break;
  case 0x8001:
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"Disconnected from: %04X:%02X:%06X",puVar11[7],
                          *(undefined1 *)(puVar11 + 6),*(undefined4 *)(puVar11 + 4));
    }
    handleSppDisconnectInd(param_1,puVar11);
    break;
  case 0x8002:
    handleSppDataCfm(param_1,puVar11);
    break;
  case 0x8003:
    CsrBtSppAppDataIndHandler();
    break;
  case 0x8004:
    *(undefined1 *)((int)param_1 + 0x2e) = *(undefined1 *)(puVar11 + 7);
    if ((puVar11[0x10] == 0xe) && (puVar11[0xf] == 0)) {
      uVar1 = puVar11[8];
      *(undefined1 *)((int)param_1 + 0x19) = 3;
      *(undefined2 *)((int)param_1 + 0x16) = uVar1;
      if (*(char *)(param_1 + 6) == '\x01') {
        uVar4 = 10;
      }
      else {
        uVar4 = 5;
      }
      puVar6 = (undefined2 *)CsrPmemAlloc(6);
      *puVar6 = 6;
      uVar2 = *(undefined1 *)((int)param_1 + 0x2e);
      *(undefined1 *)((int)puVar6 + 3) = uVar4;
      *(undefined1 *)(puVar6 + 2) = 0;
      *(undefined1 *)(puVar6 + 1) = uVar2;
      CsrSchedMessagePut(*(undefined2 *)(param_1 + 5),0x10b,puVar6);
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"Successfully Connected with: %04X:%02X:%06X",puVar11[5]
                            ,*(undefined1 *)(puVar11 + 4),*(undefined4 *)(puVar11 + 2));
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x19) = 0;
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,
                            "Failed to connect with: %04X:%02X:%06X, resultCode=%d, resultSupplier=%d"
                            ,puVar11[5],*(undefined1 *)(puVar11 + 4),*(undefined4 *)(puVar11 + 2),
                            puVar11[0xf],puVar11[0x10]);
      }
    }
    handleSppConnectInd(param_1,puVar11);
    break;
  case 0x8005:
    handleSppControlInd(param_1,puVar11);
    break;
  case 0x8006:
    CsrBtPortParDefault(&local_48);
    puVar6 = (undefined2 *)CsrPmemAlloc(0xe);
    *puVar6 = 7;
    *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(puVar11 + 1);
    *(undefined4 *)(puVar6 + 4) = uStack_44;
    *(undefined4 *)(puVar6 + 2) = local_48;
    puVar6[6] = local_40;
    CsrSchedMessagePut(puVar11[2],0x10b,puVar6);
    handleSppPortnegInd(param_1,puVar11);
    break;
  default:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"####### default in spp prim handler 0x%04x,",*puVar11);
    }
    CsrBtSppFreeUpstreamMessageContents(0x10b,param_1[0xc]);
    break;
  case 0x8008:
    uVar1 = puVar11[4];
    param_1[0xf] = *(undefined4 *)(puVar11 + 2);
    *(undefined2 *)(param_1 + 0x10) = uVar1;
    puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined1 *)(puVar6 + 4) = 1;
    iVar7 = param_1[0xf];
    *puVar6 = 9;
    uVar1 = *(undefined2 *)(param_1 + 5);
    *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(iVar7 + 0x34);
    CsrSchedMessagePut(uVar1,0x10b,puVar6);
    handleSppServiceNameInd(param_1,puVar11);
    break;
  case 0x800d:
    handleSppActivateCfm(param_1,puVar11);
    break;
  case 0x800e:
    handleSppModeChangeInd(param_1,puVar11);
    break;
  case 0x800f:
    handleSppStatusInd(param_1,puVar11);
    if (*(char *)((int)puVar11 + 0xf) == '\0') {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"Data status indication: Disconnect");
      }
    }
    else {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"Data status indication: Connect");
      }
    }
    break;
  case 0x8010:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"Data path handle registered");
    }
    handleSppRegisterDataPathHandleCfm(param_1,puVar11);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"numberOfSppInstances:%d",*(undefined1 *)(param_1 + 1));
    }
    break;
  case 0x8011:
    local_3c[0] = DAT_0046dbc4;
    local_3c[1] = DAT_0046dbc8;
    local_3c[2] = DAT_0046dbcc;
    local_3c[3] = DAT_0046dbd0;
    handleSppDataPathStatusInd(param_1,puVar11);
    if (*(byte *)(puVar11 + 2) < 3) {
      uVar5 = local_3c[*(byte *)(puVar11 + 2)];
    }
    else {
      uVar5 = local_3c[3];
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"Data path application status indication: %s",uVar5);
    }
    break;
  case 0x8012:
    *(undefined1 *)(param_1 + 1) = *(undefined1 *)(puVar11 + 1);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"SPP_GET_INSTANCES_QID_CFM numberOfSppInstances:%d",
                          *(undefined1 *)(param_1 + 1));
    }
    CsrPmemFree(param_1[2]);
    iVar7 = CsrPmemAlloc((uint)*(byte *)(param_1 + 1) << 2);
    param_1[2] = iVar7;
    if (*(char *)(param_1 + 1) != '\0') {
      uVar10 = 0;
      while( true ) {
        iVar8 = *(int *)(puVar11 + 2);
        iVar9 = (int)(short)uVar10;
        iVar12 = *(int *)(sppAppInstData + uVar10 * 4);
        *(undefined2 *)(iVar7 + iVar9 * 4) = 0xffff;
        *(undefined2 *)(iVar7 + iVar9 * 4 + 2) = *(undefined2 *)(iVar8 + iVar9 * 2);
        *(undefined2 *)(iVar12 + 0x14) = *(undefined2 *)(iVar8 + iVar9 * 2);
        uVar4 = spp_Profile_get_channel_by_handle();
        *(undefined1 *)(iVar12 + 0x2e) = uVar4;
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          uVar3 = *(undefined2 *)(*(int *)(sppAppInstData + uVar10 * 4) + 0x14);
          uVar1 = *(undefined2 *)(*(int *)(sppAppInstData + uVar10 * 4) + 0x12);
          uVar5 = spp_Profile_get_channel_by_handle(uVar3);
          __android_log_print(4,&DAT_002fd634,"instance %d queueid=%d handle=%d,channel:%d",uVar10,
                              uVar3,uVar1,uVar5);
        }
        uVar10 = uVar10 + 1 & 0xff;
        if (*(byte *)(param_1 + 1) <= uVar10) break;
        iVar7 = param_1[2];
      }
    }
    CsrPmemFree(*(undefined4 *)(puVar11 + 2));
    *(undefined2 *)(param_1 + 5) = ((undefined2 *)param_1[2])[1];
    *(undefined2 *)param_1[2] = *(undefined2 *)((int)param_1 + 0x12);
    param0 = (char *)CsrPmemAlloc(0x12);
    sprintf(param0,"SPP instance %04X",0);
    *param_1 = param0;
    *(undefined1 *)((int)param_1 + 0x11) = 1;
    if (param_1[3] != 0) {
      *(undefined1 *)(param_1 + 4) = 1;
      puVar11 = (undefined2 *)CsrPmemAlloc(2);
      *puVar11 = 2;
      CsrSchedMessagePut(CSR_BT_SPP_APP_IFACEQUEUE,0x1a1,puVar11);
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"GOC_BT_SPP_GET_INSTANCES_QID_CFM");
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
