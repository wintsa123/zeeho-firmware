// 功能：实现 CsrBtCmDmAclConnHandleIndHandler：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrStateEventExceptionWithInfo、CsrBtBdAddrZero，使用字符串 "%s disconnect fail not to add the same acl de…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmDmAclConnHandleIndHandler
// 地址：0x19c940
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclConnHandleIndHandler(int *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  int iVar7;
  void *__s;
  undefined2 *puVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar10 = *param_1;
  local_2c = __stack_chk_guard;
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,0x3163f8,0x3162c4,*(undefined2 *)(iVar10 + 0xe),
                        *(undefined1 *)(iVar10 + 0xc),*(undefined4 *)(iVar10 + 8),
                        *(undefined1 *)(iVar10 + 0x18));
  }
  if (*(char *)(iVar10 + 0x18) == '\0') {
    local_3c = *(undefined4 *)(iVar10 + 8);
    uVar1 = *(undefined1 *)(iVar10 + 0xc);
    uVar9 = *(undefined4 *)(iVar10 + 8);
    uVar4 = *(undefined2 *)(iVar10 + 0xe);
    local_38._1_3_ = (undefined3)((uint)*(undefined4 *)(iVar10 + 0xc) >> 8);
    local_38 = CONCAT31(local_38._1_3_,uVar1);
    uVar2 = *(ushort *)(iVar10 + 0x10);
    uVar11 = *(undefined4 *)(iVar10 + 0x14);
    uVar3 = *(undefined2 *)(iVar10 + 0x22);
    local_38 = CONCAT22(uVar4,(undefined2)local_38);
    returnAclConnectionElement(param_1,local_3c,local_38,&local_40);
    if (local_40 != (undefined1 *)0x0) {
      CsrStateEventExceptionWithInfo(&DAT_003157dc,0x104,0x354,0,0x31641c,0x225);
      if (local_40 != (undefined1 *)0x0) {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,
                              "%s disconnect fail not to add the same acl device to dm",0x3162e8);
        }
        goto LAB_0019c994;
      }
    }
    CsrBtBdAddrZero(&local_34);
    returnAclConnectionElement(param_1,local_34,uStack_30,&local_40);
    if (local_40 != (undefined1 *)0x0) {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,
                            "BtCmDmAclConnHandleSuccessIndHandler add acl device(%04X%02X%06X) mannager"
                            ,uVar4,uVar1,uVar9);
      }
      gap_stop_search();
      puVar6 = local_40;
      memset(local_40 + 10,0xff,8);
      *(undefined4 *)(puVar6 + 0x30) = local_3c;
      *(undefined4 *)(puVar6 + 0x34) = local_38;
      puVar6[0x73] = 0;
      puVar6[0x6f] = 0;
      puVar6[0x76] = 0xff;
      iVar7 = param_1[0x1a];
      iVar10 = param_1[0x1b];
      uVar5 = *(undefined2 *)((int)param_1 + 0x66);
      *(undefined2 *)(puVar6 + 0x38) = 0;
      *(int *)(puVar6 + 0x12) = iVar7;
      *(int *)(puVar6 + 0x16) = iVar10;
      iVar7 = param_1[0x1c];
      iVar10 = param_1[0x1d];
      *(undefined2 *)(puVar6 + 0x3a) = uVar5;
      *(int *)(puVar6 + 0x1c) = iVar7;
      *(int *)(puVar6 + 0x20) = iVar10;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      *(undefined2 *)(local_40 + 0x70) = 0;
      local_40[0x72] = 0;
      *(undefined2 *)(local_40 + 0x5c) = 0xffff;
      *(undefined2 *)(local_40 + 100) = 32000;
      local_40[0x77] = 0;
      *(undefined2 *)(local_40 + 0x66) = 0;
      *(undefined4 *)(local_40 + 0x44) = 0;
      local_40[0x78] = 0;
      local_40[0x79] = 0;
      *(undefined4 *)(local_40 + 0x40) = uVar11;
      local_40[0x74] = (byte)uVar2 & 1;
      *(undefined2 *)(local_40 + 0x68) = uVar3;
      *(undefined4 *)(local_40 + 0x48) = 0xffffffff;
      if ((char)param_1[0x47] == '\0') {
        local_40[0x75] = 0;
      }
      else {
        local_40[0x75] = 1;
      }
      CsrBtCmDmGetAclRoleVars();
      CsrBtCmDmAclRoleVarsClear();
      if ((uVar2 & 1) == 0) {
        local_40[0x6e] = 0;
      }
      else {
        local_40[0x6e] = 1;
      }
      local_40[0x6c] = 0;
      *(undefined4 *)(local_40 + 0x4c) = 0;
      *(undefined4 *)(local_40 + 0x50) = 0;
      *(undefined4 *)(local_40 + 0x54) = 25000;
      *(undefined4 *)(local_40 + 0x58) = 0xffffffff;
      *(undefined2 *)(local_40 + 0x6a) = 0xffff;
    }
    iVar7 = ap_get_module();
    if (iVar7 - 0x8701U < 4) {
      local_38 = CONCAT22(uVar4,(undefined2)local_38);
      local_38 = CONCAT31(local_38._1_3_,uVar1);
      local_3c = uVar9;
      CsrBtCmReadRemoteNameReqSend(CSR_BT_GAP_APP_IFACEQUEUE,uVar9,local_38);
    }
    local_38 = CONCAT22(uVar4,(undefined2)local_38);
    local_38 = CONCAT31(local_38._1_3_,uVar1);
    local_3c = uVar9;
    CsrBtCmRoleDiscoveryReqSend(CSR_BT_CM_IFACEQUEUE,uVar9,local_38);
  }
  else {
    local_34 = *(undefined4 *)(iVar10 + 8);
    uStack_30 = *(undefined4 *)(iVar10 + 0xc);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"%s",0x316310);
    }
    iVar7 = CsrBtBdAddrEq(&local_34,param_1 + 0x3a);
    if ((iVar7 != 0) && (*(char *)((int)param_1 + 0xe1) == '\x01')) {
      __s = (void *)CsrPmemAlloc(0x30);
      puVar8 = memset(__s,0,0x30);
      *puVar8 = 0x349;
      *(undefined1 *)(puVar8 + 2) = 4;
      uVar3 = CSR_BT_CM_IFACEQUEUE;
      puVar8[1] = CSR_BT_CM_IFACEQUEUE;
      *(undefined4 *)(puVar8 + 4) = local_34;
      *(undefined4 *)(puVar8 + 6) = uStack_30;
      CsrSchedMessagePut(uVar3,4,puVar8);
    }
  }
LAB_0019c994:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
