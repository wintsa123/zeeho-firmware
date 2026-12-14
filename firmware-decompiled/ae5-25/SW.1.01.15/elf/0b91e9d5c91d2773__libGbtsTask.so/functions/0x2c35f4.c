// 功能：实现 CsrBtHogdAppGattPrimHandler：处理相关业务逻辑；调用 CsrBtGattDbAllocReq_struct、CsrSchedMessagePut、ap_is_log_enable、get_log_level、CsrBtHogdAppCreateDb，使用字符串 "hogd register succeed"，并访问全局量 LAB_000dff8c，按多分支选择处理路径。
// 名称：CsrBtHogdAppGattPrimHandler
// 地址：0x2c35f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppGattPrimHandler(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort uVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  ushort uVar17;
  undefined4 uVar18;
  ushort *puVar19;

  iVar2 = __stack_chk_guard;
  puVar12 = (undefined2 *)*param_1;
  switch(*puVar12) {
  case 0x8000:
    if (puVar12[4] == 0) {
      uVar6 = *(undefined4 *)(puVar12 + 2);
      param_1[1] = uVar6;
      uVar6 = CsrBtGattDbAllocReq_struct(uVar6,0x2a,*(undefined2 *)(param_1 + 10));
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if (iVar2 == __stack_chk_guard) {
          uVar6 = 4;
          pcVar10 = "hogd register succeed";
          goto LAB_000dff8c;
        }
        goto LAB_002c3cc0;
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        if (iVar2 != __stack_chk_guard) goto LAB_002c3cc0;
        uVar6 = 6;
        pcVar10 = "hogd Cannot register with Gatt";
        goto LAB_000dff8c;
      }
    }
    break;
  case 0x8001:
  case 0x802c:
  case 0x8037:
    break;
  case 0x8002:
    if (puVar12[4] == 0) {
      uVar1 = puVar12[7];
      *(undefined2 *)(param_1 + 10) = puVar12[6];
      *(undefined2 *)((int)param_1 + 0x2a) = uVar1;
      CsrBtHogdAppCreateDb();
      uVar6 = CsrBtGattDbAddReq_struct(param_1[1],param_1[9]);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if (iVar2 == __stack_chk_guard) {
          uVar6 = 4;
          pcVar10 = "hogd db alloc succeed";
          goto LAB_000dff8c;
        }
        goto LAB_002c3cc0;
      }
    }
    else {
LAB_002c39fa:
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        if (iVar2 == __stack_chk_guard) {
          uVar6 = 6;
          pcVar10 = "hogd Unable to create database";
LAB_000dff8c:
          __android_log_print(uVar6,&DAT_002fd634,pcVar10);
          return;
        }
        goto LAB_002c3cc0;
      }
    }
    break;
  default:
    CsrBtGattFreeUpstreamMessageContents(0x131,puVar12);
    return;
  case 0x8004:
    if (puVar12[4] != 0) goto LAB_002c39fa;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"hogd db add succeed, start peripheral role");
    }
LAB_002c388c:
    iVar4 = __stack_chk_guard;
    if (iVar2 != __stack_chk_guard) goto LAB_002c3cc0;
    puVar3 = (undefined1 *)CsrPmemAlloc(4);
    *puVar3 = 3;
    puVar3[1] = 2;
    puVar3[2] = 0x12;
    puVar3[3] = 0x18;
    if (*(char *)(param_1 + 0xc) == '\x01') {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
    if (*(short *)(param_1 + 7) == 0) {
LAB_002c31f6:
      uVar8 = 0x50;
      uVar17 = 0x30;
    }
    else {
      uVar8 = *(ushort *)((int)param_1 + 0x1e);
      uVar17 = uVar8 >> 1;
      if (uVar8 == 0) goto LAB_002c31f6;
    }
    uVar9 = CsrBtGattParamConnectionReq_struct
                      (param_1[1],0x60,0x30,0x18,0x28,6,0x800,0x40,uVar17,uVar8,499,10,0xc80);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
    uVar6 = CsrBtGattPeripheralReq_struct(param_1[1],0,0,0,uVar6,0,4,puVar3,0,0);
    if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_000dfd6c;
  case 0x8006:
    uVar15 = (uint)(ushort)puVar12[6];
    switch(uVar15 - *(ushort *)(param_1 + 10)) {
    case 2:
      puVar19 = (ushort *)CsrMemDup((int)param_1 + 0x21,1);
      uVar6 = 0;
      uVar18 = 1;
      break;
    default:
      uVar18 = 0;
      uVar6 = 2;
      puVar19 = (ushort *)0x0;
      break;
    case 4:
      puVar19 = (ushort *)CsrMemDup(param_1 + 5,5);
      uVar6 = 0;
      uVar18 = 5;
      break;
    case 5:
      puVar19 = (ushort *)CsrPmemAlloc(2);
      uVar6 = 0;
      uVar18 = 2;
      uVar8 = (ushort)*(byte *)(param_1[3] + 0x15);
      if (*(byte *)(param_1[3] + 0x15) != 0) {
        uVar8 = 1;
      }
      *puVar19 = uVar8;
      break;
    case 8:
      puVar19 = (ushort *)CsrPmemAlloc(1);
      uVar6 = 0;
      *(char *)puVar19 = '\0';
      uVar18 = 1;
      *(char *)puVar19 = *(char *)((int)param_1 + 0x19) + *(char *)((int)param_1 + 0x1a) * '\x04';
      break;
    case 0xd:
      puVar19 = (ushort *)CsrBtHogdAppGetMouseBootInputReport(param_1 + 5);
      uVar6 = 0;
      uVar18 = 3;
      break;
    case 0xe:
      puVar19 = (ushort *)CsrPmemAlloc(2);
      uVar6 = 0;
      uVar18 = 2;
      uVar8 = (ushort)*(byte *)(param_1[3] + 0x16);
      if (*(byte *)(param_1[3] + 0x16) != 0) {
        uVar8 = 1;
      }
      *puVar19 = uVar8;
      break;
    case 0x12:
      puVar19 = (ushort *)CsrPmemAlloc(1);
      uVar6 = 0;
      uVar18 = 1;
      *(bool *)puVar19 = *(char *)((int)param_1 + 0x31) == '\0';
      break;
    case 0x15:
      puVar19 = (ushort *)CsrMemDup(param_1 + 8,1);
      uVar6 = 0;
      uVar18 = 1;
      break;
    case 0x16:
      puVar19 = (ushort *)CsrPmemAlloc(2);
      uVar6 = 0;
      uVar18 = 2;
      uVar8 = (ushort)*(byte *)(param_1[3] + 0x17);
      if (*(byte *)(param_1[3] + 0x17) != 0) {
        uVar8 = 1;
      }
      *puVar19 = uVar8;
      break;
    case 0x29:
      puVar19 = (ushort *)CsrPmemAlloc(2);
      uVar6 = 0;
      uVar18 = 2;
      uVar8 = (ushort)*(byte *)(param_1[3] + 0x18);
      if (*(byte *)(param_1[3] + 0x18) != 0) {
        uVar8 = 1;
      }
      *puVar19 = uVar8;
    }
    uVar7 = param_1[2];
    uVar9 = param_1[1];
    goto LAB_002c392e;
  case 0x8007:
    iVar4 = *(int *)(puVar12 + 0x12);
    uVar15 = (uint)(ushort)puVar12[0x14];
    if (puVar12[0x10] == 1 && iVar4 != 0) {
      if (*(short *)(iVar4 + 2) == 0) {
        switch(uVar15 - *(ushort *)(param_1 + 10)) {
        case 2:
          if (*(short *)(iVar4 + 4) == 1) {
            uVar6 = 0;
            *(undefined1 *)((int)param_1 + 0x21) = **(undefined1 **)(iVar4 + 8);
          }
          else {
LAB_002c3be0:
            uVar6 = 0xd;
          }
          break;
        default:
          uVar6 = 3;
          break;
        case 5:
          if (*(short *)(iVar4 + 4) != 2) goto LAB_002c3be0;
          uVar6 = FUN_002c35b8(iVar4 + 8,param_1[3] + 0x15);
          break;
        case 8:
          if (*(short *)(iVar4 + 4) != 1) goto LAB_002c3be0;
          uVar6 = 0;
          *(char *)((int)param_1 + 0x1a) = (char)((**(byte **)(iVar4 + 8) & 0xf) >> 2);
          *(byte *)((int)param_1 + 0x19) = **(byte **)(iVar4 + 8) & 3;
          break;
        case 0xe:
          if (*(short *)(iVar4 + 4) != 2) goto LAB_002c3be0;
          uVar6 = FUN_002c35b8(iVar4 + 8,param_1[3] + 0x16);
          break;
        case 0x12:
          if (*(short *)(iVar4 + 4) != 1) goto LAB_002c3be0;
          if (**(char **)(iVar4 + 8) == '\0') {
            *(undefined1 *)((int)param_1 + 0x31) = 1;
            uVar6 = 0;
          }
          else if (**(char **)(iVar4 + 8) == '\x01') {
            uVar6 = 0;
            *(undefined1 *)((int)param_1 + 0x31) = 0;
          }
          else {
            uVar6 = 0xe;
          }
          break;
        case 0x16:
          if (*(short *)(iVar4 + 4) != 2) goto LAB_002c3be0;
          uVar6 = FUN_002c35b8(iVar4 + 8,param_1[3] + 0x17);
          break;
        case 0x26:
          if (*(short *)(iVar4 + 4) != 4) goto LAB_002c3be0;
          uVar6 = 0;
          param_1[7] = **(undefined4 **)(iVar4 + 8);
          break;
        case 0x29:
          if (*(short *)(iVar4 + 4) != 2) goto LAB_002c3be0;
          uVar6 = FUN_002c35b8(iVar4 + 8,param_1[3] + 0x18);
        }
      }
      else {
        uVar6 = 0xb;
      }
    }
    else if (puVar12[0x10] == 0) {
      uVar6 = 0xe;
    }
    else {
      uVar6 = 0xb;
    }
    uVar7 = param_1[2];
    uVar9 = param_1[1];
    puVar19 = (ushort *)0x0;
    uVar18 = 0;
LAB_002c392e:
    uVar6 = CsrBtGattDbAccessRes_struct(uVar9,uVar7,uVar15,uVar6,uVar18,puVar19);
    if (iVar2 == __stack_chk_guard) {
LAB_000dfd6c:
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
      return;
    }
    goto LAB_002c3cc0;
  case 0x800a:
    if (puVar12[4] == 0) {
      param_1[2] = *(undefined4 *)(puVar12 + 6);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if (iVar2 == __stack_chk_guard) {
          uVar6 = 4;
          pcVar10 = "GattPeripheralCfm succeed";
          goto LAB_000dff8c;
        }
        goto LAB_002c3cc0;
      }
    }
    else {
      param_1[2] = 0;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        if (iVar2 == __stack_chk_guard) {
          uVar6 = 4;
          pcVar10 = "GattPeripheralCfm failed";
          goto LAB_000dff8c;
        }
        goto LAB_002c3cc0;
      }
    }
    break;
  case 0x800b:
    if (*(undefined4 **)(puVar12 + 4) == &DAT_002e0000) {
      iVar4 = CsrCmnListSearch(param_1[4],CsrBtHogdAppSearchConnByAddr,puVar12 + 10);
      if (iVar4 == 0) {
        iVar4 = CsrCmnListElementAddFirst(param_1[4],0x1c);
        uVar6 = *(undefined4 *)(puVar12 + 0xc);
        uVar9 = *(undefined4 *)(puVar12 + 0xe);
        *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(puVar12 + 10);
        *(undefined4 *)(iVar4 + 0xc) = uVar6;
        *(undefined4 *)(iVar4 + 0x10) = uVar9;
      }
      param_1[3] = iVar4;
      uVar6 = CsrBtGattSecurityReq_struct(param_1[1],*(undefined4 *)(puVar12 + 6),4);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Successfully Connected with: %04X:%02X:%06X",
                            puVar12[0xf],*(undefined1 *)(puVar12 + 0xe),
                            *(undefined4 *)(puVar12 + 0xc));
      }
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        if (iVar2 == __stack_chk_guard) {
          uVar6 = 6;
          pcVar10 = "hogd Connection failed";
          goto LAB_000dff8c;
        }
        goto LAB_002c3cc0;
      }
    }
    break;
  case 0x800c:
    param_1[3] = 0;
    if (param_1[1] != 0) goto LAB_002c388c;
    break;
  case 0x802b:
    if (puVar12[4] != 0) {
      *(undefined1 *)(param_1[3] + 0x14) = 0;
    }
    break;
  case 0x802d:
    if ((*(char *)(param_1[3] + 0x14) == '\0') && (uVar15 = (uint)(ushort)puVar12[4], uVar15 != 0))
    {
      uVar16 = uVar15 - 1 & 0xff;
      iVar4 = CsrMemDup(*(undefined4 *)(puVar12 + 6),uVar16);
      if (uVar16 != 0) {
        iVar13 = 0;
        do {
          iVar5 = CsrBtBdAddrEq(*(int *)(puVar12 + 6) + iVar13 + 4,param_1[3] + 0xc);
          if (iVar5 != 0) {
            puVar14 = (undefined4 *)(iVar13 + iVar4);
            puVar11 = (undefined4 *)(uVar16 * 0xc + *(int *)(puVar12 + 6));
            uVar6 = puVar11[1];
            uVar9 = puVar11[2];
            *puVar14 = *puVar11;
            puVar14[1] = uVar6;
            puVar14[2] = uVar9;
            break;
          }
          iVar13 = iVar13 + 0xc;
        } while (iVar13 + ((uVar15 - 2 & 0xff) + 1) * -0xc != 0);
      }
      uVar6 = CsrBtGattWhitelistClearReq_struct(param_1[1]);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
      uVar6 = CsrBtGattWhitelistAddReq_struct(param_1[1],uVar16,iVar4);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
      if (iVar2 == __stack_chk_guard) {
        CsrPmemFree(*(undefined4 *)(puVar12 + 6));
        return;
      }
      goto LAB_002c3cc0;
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_002c3cc0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
