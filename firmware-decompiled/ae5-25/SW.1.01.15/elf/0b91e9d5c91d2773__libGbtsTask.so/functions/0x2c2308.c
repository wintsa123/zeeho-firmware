// 功能：实现 CsrBtGenericSrvAppHandleGenericSrvPrim：解析输入并执行相应处理流程；调用 block、CsrBtGattSetEventMaskReq_struct、CsrSchedMessagePut、ap_is_log_enable、get_log_level，使用字符串 "generic server, gatt register succeed"，并访问全局量 LAB_000dff8c，按多分支选择处理路径。
// 名称：CsrBtGenericSrvAppHandleGenericSrvPrim
// 地址：0x2c2308
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c2166) */

void CsrBtGenericSrvAppHandleGenericSrvPrim(int param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint uVar12;
  undefined2 *puVar13;
  short sVar14;
  undefined4 local_30;
  int local_28;

  uVar12 = __stack_chk_guard;
  puVar13 = *(undefined2 **)(param_1 + 0x10);
  local_28._1_3_ = (uint3)((uint)local_28 >> 8);
  switch(*puVar13) {
  case 0x8000:
    if (puVar13[4] == 0) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(puVar13 + 2);
      uVar10 = CsrBtGattSetEventMaskReq_struct();
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
        if (uVar12 == __stack_chk_guard) {
          pcVar11 = "generic server, gatt register succeed";
          uVar12 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_002c28fa;
      }
    }
    else {
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
        if (uVar12 != __stack_chk_guard) goto LAB_002c28fa;
        uVar2 = puVar13[4];
        pcVar11 = "generic server, gatt register failed,result:0x%X";
        goto LAB_002c273c;
      }
    }
    break;
  case 0x8001:
  case 0x8019:
  case 0x8024:
    break;
  case 0x8002:
    if (puVar13[4] == 0) {
      uVar10 = CsrBtGenericSrvDbCreate(puVar13[6]);
      uVar10 = CsrBtGattDbAddReq_struct(*(undefined4 *)(param_1 + 0xc),uVar10);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
      uVar3 = puVar13[7];
      *(undefined2 *)(param_1 + 0x30) = puVar13[6];
      *(undefined2 *)(param_1 + 0x32) = uVar3;
    }
    break;
  default:
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
      __android_log_print(4,&DAT_002fd634,"####### default in gatt prim handler 0x%04x,",*puVar13);
    }
    if (uVar12 == __stack_chk_guard) {
      CsrBtGattFreeUpstreamMessageContents(0x131,*(undefined4 *)(param_1 + 0x10));
      return;
    }
    goto LAB_002c28fa;
  case 0x8004:
    uVar10 = CsrBtGattParamConnectionReq_struct
                       (*(undefined4 *)(param_1 + 0xc),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,0x50,
                        499,10,0xc80);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
    local_28._1_3_ = local_28._1_3_ & 0xff;
    local_28 = (uint)local_28._1_3_ << 8;
    uVar10 = CsrBtGattPeripheralReq_struct
                       (*(undefined4 *)(param_1 + 0xc),local_30,0,local_28,2,0,0,0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
      if (uVar12 != __stack_chk_guard) goto LAB_002c28fa;
      pcVar11 = "generic server: set to peripheral role";
      uVar12 = __stack_chk_guard;
      goto LAB_000dff8c;
    }
    break;
  case 0x8006:
    puVar7 = (undefined1 *)CsrPmemAlloc(1);
    iVar9 = rand();
    *puVar7 = (char)iVar9;
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
      __android_log_print(4,&DAT_002fd634,"Read from: %04X:%02X:%06X  Handle:0x%X maxLen:%d",
                          puVar13[0x11],*(undefined1 *)(puVar13 + 0x10),
                          *(undefined4 *)(puVar13 + 0xe),puVar13[6],puVar13[8]);
    }
    puVar8 = (undefined2 *)
             CsrBtGattDbAccessRes_struct
                       (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x2c),puVar13[6],0,
                        1,puVar7);
    goto LAB_002c267a;
  case 0x8007:
    sVar4 = *(short *)(param_1 + 0x30);
    sVar14 = **(short **)(puVar13 + 0x12);
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
      puVar8 = *(undefined2 **)(puVar13 + 0x12);
      __android_log_print(4,&DAT_002fd634,"generic server write: handle=0x%X len:%d value[0]:0x%X",
                          *puVar8,puVar8[2],**(undefined1 **)(puVar8 + 4));
    }
    iVar9 = *(int *)(puVar13 + 0x12);
    if (*(short *)(iVar9 + 4) == 2) {
      puVar6 = *(ushort **)(iVar9 + 8);
      sVar14 = sVar14 - sVar4;
      if (sVar14 == 0x23) {
        if ((*puVar6 & 0xfd) == 0 && *(byte *)((int)puVar6 + 1) == 0) goto LAB_002c27ca;
LAB_002c286c:
        uVar10 = 0xfd;
        goto LAB_002c23c4;
      }
      if (sVar14 != 0x33) {
        uVar10 = 0xe;
        goto LAB_002c23c4;
      }
      if (1 < *puVar6) goto LAB_002c286c;
LAB_002c27ca:
      iVar9 = CsrCmnListSearch(param_1 + 0x34,CsrBtGenericSrvAppFindClientConfigByAddr,
                               (undefined4 *)(param_1 + 0x24));
      if (iVar9 == 0) {
        iVar9 = CsrCmnListElementAddLast(param_1 + 0x34,0x18);
        uVar10 = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(param_1 + 0x24);
        *(undefined4 *)(iVar9 + 0xc) = uVar10;
      }
      CsrPmemFree(*(undefined4 *)(iVar9 + 0x10));
      *(undefined4 *)(iVar9 + 0x10) = *(undefined4 *)(*(int *)(puVar13 + 0x12) + 8);
      iVar9 = ap_is_log_enable();
      if ((iVar9 == 0) || (iVar9 = get_log_level(), iVar9 < 2)) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        __android_log_print(4,&DAT_002fd634,"Write from: %04X:%02X:%06X  Handle 0x%X  Value: %X",
                            puVar13[0xf],*(undefined1 *)(puVar13 + 0xe),
                            *(undefined4 *)(puVar13 + 0xc),**(undefined2 **)(puVar13 + 0x12),
                            **(undefined1 **)(*(undefined2 **)(puVar13 + 0x12) + 4));
      }
    }
    else {
      if (*(short *)(iVar9 + 4) == 1) goto LAB_002c27ca;
      puVar6 = *(ushort **)(iVar9 + 8);
      uVar10 = 0xd;
LAB_002c23c4:
      CsrPmemFree(puVar6);
    }
    uVar10 = CsrBtGattDbAccessRes_struct
                       (*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(puVar13 + 4),
                        **(undefined2 **)(puVar13 + 0x12),uVar10,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
    CsrPmemFree(*(undefined4 *)(puVar13 + 0x12));
    *(undefined4 *)(puVar13 + 0x12) = 0;
    break;
  case 0x800a:
    if (puVar13[4] == 0) {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(puVar13 + 6);
    }
    break;
  case 0x800b:
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(puVar13 + 6);
    if (*(undefined4 **)(puVar13 + 4) == &DAT_002e0000) {
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
        __android_log_print(4,&DAT_002fd634,
                            "generic server:Successfully Connected with: %04X:%02X:%06X",
                            puVar13[0xf],*(undefined1 *)(puVar13 + 0xe),
                            *(undefined4 *)(puVar13 + 0xc));
      }
      uVar10 = *(undefined4 *)(puVar13 + 0xc);
      uVar1 = *(undefined1 *)(puVar13 + 0xe);
      *(undefined2 *)(param_1 + 0x2a) = puVar13[0xf];
      *(undefined4 *)(param_1 + 0x24) = uVar10;
      *(undefined1 *)(param_1 + 0x28) = uVar1;
    }
    else {
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
        __android_log_print(4,&DAT_002fd634,
                            "generic server:Failed to connect with: %04X:%02X:%06X, resultCode=%d, resultSupplier=%d"
                            ,puVar13[0xf],*(undefined1 *)(puVar13 + 0xe),
                            *(undefined4 *)(puVar13 + 0xc),puVar13[4],puVar13[5]);
      }
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar10 = CsrBtGattParamConnectionReq_struct
                         (*(int *)(param_1 + 0xc),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,0x50,499,10,
                          0xc80);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
      local_28._1_3_ = local_28._1_3_ & 0xff;
      local_28 = (uint)local_28._1_3_ << 8;
      uVar10 = CsrBtGattPeripheralReq_struct
                         (*(undefined4 *)(param_1 + 0xc),local_30,0,local_28,2,0,0,0,0,0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar10);
      iVar9 = ap_is_log_enable();
      if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
        if (uVar12 == __stack_chk_guard) {
          pcVar11 = "generic server: set to peripheral role";
          uVar12 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_002c28fa;
      }
    }
    break;
  case 0x800c:
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
      __android_log_print(4,&DAT_002fd634,"generic server:Disconnected from: %04X:%02X:%06X",
                          puVar13[0xd],*(undefined1 *)(puVar13 + 0xc),*(undefined4 *)(puVar13 + 10))
      ;
    }
    uVar5 = __stack_chk_guard;
    *(undefined4 *)(param_1 + 0x2c) = 0xff;
    if (uVar12 == uVar5) {
      return;
    }
    goto LAB_002c28fa;
  case 0x802a:
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
      if (uVar12 != __stack_chk_guard) goto LAB_002c28fa;
      uVar2 = puVar13[4];
      pcVar11 = "generic server:  param connection cfm,result:0x%X";
LAB_002c273c:
      uVar12 = (uint)uVar2;
LAB_000dff8c:
      __android_log_print(4,&DAT_002fd634,pcVar11,uVar12);
      return;
    }
    break;
  case 0x8031:
    puVar8 = (undefined2 *)CsrBtGattDbAllocReq_struct(*(undefined4 *)(param_1 + 0xc),1000,10);
LAB_002c267a:
    if (uVar12 == __stack_chk_guard) {
      iVar9 = 0x45ac;
      uVar10 = 0x131;
LAB_000dfd6c:
      CsrSchedMessagePut(**(undefined2 **)((int)&__DT_PLTGOT + iVar9),uVar10,puVar8);
      return;
    }
    goto LAB_002c28fa;
  case 0x8032:
    puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar8 = 2;
    uVar5 = __stack_chk_guard;
    uVar10 = *(undefined4 *)(puVar13 + 8);
    *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(puVar13 + 6);
    *(undefined4 *)(puVar8 + 4) = uVar10;
    puVar8[1] = *(undefined2 *)(param_1 + 10);
    uVar1 = *(undefined1 *)(puVar13 + 4);
    puVar8[7] = 0;
    *(undefined1 *)(puVar8 + 6) = uVar1;
    if (uVar12 != uVar5) goto LAB_002c28fa;
    iVar9 = 0x4834;
    uVar10 = 0x11e;
    goto LAB_000dfd6c;
  }
  if (uVar12 == __stack_chk_guard) {
    return;
  }
LAB_002c28fa:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
