// 功能：实现 CsrBtOppsAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、ap_is_log_enable、get_log_level、__android_log_print、CsrUcs2ByteString2Utf8，使用字符串 "UNKNOWN prim type:%xn"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtOppsAppHandler
// 地址：0x1470c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOppsAppHandler(int *param_1)

{
  ushort uVar1;
  char *pcVar2;
  undefined2 *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined2 *puVar15;
  undefined4 uVar16;
  undefined1 uVar17;
  undefined1 auStack_88 [92];
  int local_2c;

  iVar14 = *param_1;
  local_2c = __stack_chk_guard;
  CsrSchedMessageGet(iVar14 + 2,iVar14 + 4);
  if (*(short *)(iVar14 + 2) != 0x106) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"UNKNOWN prim type:%xn",*(undefined2 *)(iVar14 + 2));
    }
    goto LAB_00147112;
  }
  puVar15 = *(undefined2 **)(iVar14 + 4);
  switch(*puVar15) {
  case 0x8001:
    pcVar2 = (char *)CsrUcs2ByteString2Utf8(*(int *)(puVar15 + 0xc) + (uint)(ushort)puVar15[6]);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,
                          "Object %s received.\nStore object (Yes/No/Unsupported)?.\n",pcVar2);
    }
    if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
      puVar15 = (undefined2 *)CsrPmemAlloc(4);
      *puVar15 = 2;
      uVar8 = *(undefined1 *)(iVar14 + 0x469);
      *(undefined1 *)((int)puVar15 + 3) = 0;
      *(undefined1 *)(puVar15 + 1) = uVar8;
      CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar15);
      CsrPmemFree(*(undefined4 *)(*(int *)(iVar14 + 0xa8) + 0x18));
      CsrPmemFree(*(undefined4 *)(iVar14 + 0xa8));
      *(undefined4 *)(iVar14 + 0xa8) = 0;
      uVar16 = *(undefined4 *)(iVar14 + 4);
    }
    else {
      *(undefined1 *)(iVar14 + 8) = 2;
      *(undefined1 *)(iVar14 + 0x470) = 1;
      uVar9 = *(undefined4 *)(puVar15 + 8);
      uVar16 = *(undefined4 *)(puVar15 + 2);
      *(undefined4 *)(iVar14 + 4) = 0;
      *(undefined4 *)(iVar14 + 0x474) = uVar9;
      *(undefined4 *)(iVar14 + 0xbc) = uVar16;
      *(undefined4 *)(iVar14 + 0x478) = 0;
      *(undefined2 **)(iVar14 + 0xa8) = puVar15;
      uVar13 = CsrTimeGet(0);
      *(uint *)(iVar14 + 0x480) = uVar13 / 1000;
      uVar16 = ap_get_goc_dir(uVar13 * 0x10624dd3);
      sprintf((char *)(iVar14 + 0x25),"%s/%s",uVar16,pcVar2);
      ap_send_opp_received_file(iVar14 + 0xc,(char *)(iVar14 + 0x25));
      CsrPmemFree(pcVar2);
      uVar16 = *(undefined4 *)(iVar14 + 4);
    }
    break;
  case 0x8002:
    cVar11 = *(char *)(iVar14 + 0x469);
    if ((cVar11 - 0x10U & 0xef) == 0) {
      if (*(int *)(puVar15 + 6) == 0) {
        *(undefined1 *)(iVar14 + 0x469) = 0x20;
      }
      else {
        iVar4 = iVar14 + 0x25;
        iVar7 = CsrBtFopen(iVar4,&DAT_0030ed84);
        if (iVar7 != 0) {
          puVar5 = (uint *)CsrPmemAlloc(4);
          uVar13 = CsrTimeGet();
          iVar10 = *(int *)(puVar15 + 6);
          uVar1 = puVar15[5];
          iVar6 = *(int *)(puVar15 + 10);
          *(int *)(iVar14 + 0x474) = *(int *)(iVar14 + 0x474) + iVar10;
          uVar13 = uVar13 / 1000;
          CsrBtFwrite(iVar6 + (uint)uVar1,1,iVar10,iVar7);
          CsrBtFclose(iVar7);
          iVar7 = get_time_s();
          if (DAT_0047f260 == 0) {
            DAT_0047f264 = *(int *)(puVar15 + 6) + DAT_0047f264;
            DAT_0047f260 = iVar7;
          }
          else {
            DAT_0047f264 = *(int *)(puVar15 + 6) + DAT_0047f264;
            if (0 < iVar7 - DAT_0047f260) {
              iVar6 = ap_is_log_enable();
              if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
                uVar9 = *(undefined4 *)(puVar15 + 6);
                uVar16 = __aeabi_idiv(DAT_0047f264,iVar7 - DAT_0047f260);
                __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d",iVar4,uVar16,uVar9);
              }
              DAT_0047f264 = 0;
              DAT_0047f260 = iVar7;
            }
          }
          uVar12 = *(uint *)(iVar14 + 0x480);
          if (*(int *)(iVar14 + 0x478) == 0) {
            *(uint *)(iVar14 + 0x478) = uVar12;
            *(uint *)(iVar14 + 0x47c) = *puVar5;
            CsrTimeGet();
          }
          else if (uVar12 == uVar13) {
            uVar13 = uVar13 + 1;
          }
          else if (*(uint *)(iVar14 + 0x47c) < *puVar5) {
            uVar13 = (*puVar5 - *(uint *)(iVar14 + 0x47c)) * 0x418937 + uVar13;
          }
          else if (uVar13 < uVar12) {
            uVar13 = uVar12 + 1;
          }
          *(uint *)(iVar14 + 0x480) = uVar13;
          if (*(char *)(puVar15 + 1) == '\0') {
            *(undefined1 *)(iVar14 + 0x469) = 0x10;
          }
          else {
            iVar7 = ap_is_log_enable();
            if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
              __android_log_print(6,&DAT_002fd634,"Total transfer time: %u ms",
                                  uVar13 - *(int *)(iVar14 + 0x478));
            }
            *(undefined1 *)(iVar14 + 0x469) = 0x20;
          }
          CsrPmemFree(puVar5);
          cVar11 = *(char *)(iVar14 + 0x469);
          goto LAB_0014749a;
        }
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
          __android_log_print(6,&DAT_002fd634,"Failed to save object in inbox (%s)!",iVar4);
        }
        *(undefined1 *)(iVar14 + 0x469) = 0x40;
      }
LAB_001471d0:
      *(undefined1 *)(iVar14 + 0x46a) = 0;
    }
    else {
LAB_0014749a:
      if (cVar11 != '\x10') goto LAB_001471d0;
      *(undefined1 *)(iVar14 + 0x46a) = 1;
    }
    if (*(char *)(iVar14 + 0x471) == '\0') {
      puVar3 = (undefined2 *)CsrPmemAlloc(4);
      *puVar3 = 3;
      uVar8 = *(undefined1 *)(iVar14 + 0x469);
      *(undefined1 *)((int)puVar3 + 3) = 0;
    }
    else {
      *(char *)(iVar14 + 0x471) = *(char *)(iVar14 + 0x471) + -1;
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        __android_log_print(6,&DAT_002fd634,"srmp set in answer to client srmp = %d",
                            *(undefined1 *)(iVar14 + 0x471));
      }
      puVar3 = (undefined2 *)CsrPmemAlloc(4);
      *puVar3 = 3;
      uVar8 = *(undefined1 *)(iVar14 + 0x469);
      *(undefined1 *)((int)puVar3 + 3) = 1;
    }
    *(undefined1 *)(puVar3 + 1) = uVar8;
    CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar3);
    if (*(int *)(puVar15 + 10) != 0) {
      CsrPmemFree();
      uVar16 = *(undefined4 *)(iVar14 + 4);
      puVar15[8] = 0;
      *(undefined4 *)(puVar15 + 10) = 0;
      break;
    }
    goto LAB_00147112;
  case 0x8003:
    memset(auStack_88,0,0x58);
    switch(*(undefined1 *)(puVar15 + 1)) {
    case 1:
      pcVar2 = "own_card.vcf";
      break;
    default:
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        __android_log_print(6,&DAT_002fd634,"No type\n");
      }
      goto LAB_00147554;
    case 3:
      pcVar2 = "own_cal.vcs";
      goto LAB_00147572;
    case 5:
      pcVar2 = "own_msg.vmg";
LAB_00147572:
      uVar16 = *(undefined4 *)(pcVar2 + 4);
      uVar9 = *(undefined4 *)(pcVar2 + 8);
      *(undefined4 *)(iVar14 + 0xc0) = *(undefined4 *)pcVar2;
      *(undefined4 *)(iVar14 + 0xc4) = uVar16;
      *(undefined4 *)(iVar14 + 200) = uVar9;
      goto LAB_00147554;
    case 6:
      pcVar2 = "own_note.vnt";
    }
    uVar16 = *(undefined4 *)(pcVar2 + 4);
    uVar9 = *(undefined4 *)(pcVar2 + 8);
    cVar11 = pcVar2[0xc];
    *(undefined4 *)(iVar14 + 0xc0) = *(undefined4 *)pcVar2;
    *(undefined4 *)(iVar14 + 0xc4) = uVar16;
    *(char *)(iVar14 + 0xcc) = cVar11;
    *(undefined4 *)(iVar14 + 200) = uVar9;
LAB_00147554:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"Allow get object (%s) (y/n)?.\n",iVar14 + 0xc0);
    }
    *(undefined2 **)(iVar14 + 0xac) = puVar15;
    uVar16 = 0;
    *(undefined1 *)(iVar14 + 8) = 3;
    *(undefined1 *)(iVar14 + 0x470) = 0;
    *(undefined4 *)(iVar14 + 4) = 0;
    break;
  case 0x8004:
    if (*(int *)(iVar14 + 0x140) == 0) {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        __android_log_print(6,&DAT_002fd634,"Get next indication received, but file is missing !\n")
        ;
      }
      uVar17 = 1;
      iVar7 = 0;
      *(undefined4 *)(iVar14 + 0x140) = 0;
      uVar16 = 0;
      uVar8 = 0x44;
    }
    else {
      uVar12 = *(int *)(iVar14 + 0xbc) - *(int *)(iVar14 + 0xb8);
      uVar13 = (uint)*(ushort *)(iVar14 + 0xb4);
      if (uVar12 <= *(ushort *)(iVar14 + 0xb4)) {
        uVar13 = uVar12;
      }
      uVar16 = CsrPmemAlloc(uVar13);
      iVar7 = CsrBtFread(uVar16,1,uVar13,*(undefined4 *)(iVar14 + 0x140));
      uVar13 = *(int *)(iVar14 + 0xb8) + iVar7;
      *(uint *)(iVar14 + 0xb8) = uVar13;
      if (uVar13 < *(uint *)(iVar14 + 0xbc)) {
        uVar17 = 0;
        uVar8 = 0x20;
      }
      else {
        uVar17 = 1;
        CsrBtFclose(*(undefined4 *)(iVar14 + 0x140));
        uVar8 = 0x20;
        *(undefined4 *)(iVar14 + 0x140) = 0;
      }
    }
    if (*(char *)(iVar14 + 0x471) == '\0') {
      puVar15 = (undefined2 *)CsrPmemAlloc(0x10);
      *(undefined1 *)((int)puVar15 + 3) = uVar17;
      *(undefined1 *)(puVar15 + 1) = uVar8;
      *(undefined4 *)(puVar15 + 4) = uVar16;
      *(int *)(puVar15 + 2) = iVar7;
      *(undefined1 *)(puVar15 + 6) = 0;
      *puVar15 = 5;
      CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar15);
      uVar16 = *(undefined4 *)(iVar14 + 4);
    }
    else {
      *(char *)(iVar14 + 0x471) = *(char *)(iVar14 + 0x471) + -1;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"srmp set in answer to client srmp = %d \n",
                            *(undefined1 *)(iVar14 + 0x471));
      }
      puVar15 = (undefined2 *)CsrPmemAlloc(0x10);
      *(undefined1 *)((int)puVar15 + 3) = uVar17;
      *(undefined1 *)(puVar15 + 1) = uVar8;
      *(undefined4 *)(puVar15 + 4) = uVar16;
      *(int *)(puVar15 + 2) = iVar7;
      *puVar15 = 5;
      *(undefined1 *)(puVar15 + 6) = 1;
      CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar15);
      uVar16 = *(undefined4 *)(iVar14 + 4);
    }
    break;
  case 0x8005:
    uVar16 = CsrUcs2ByteString2Utf8(*(int *)(puVar15 + 4) + (uint)(ushort)puVar15[1]);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"CSR_BT_OPS_ABORT_IND received description %s\n",uVar16);
    }
    CsrPmemFree(uVar16);
    ap_send_opp_received_fail(iVar14 + 0xc);
    if (*(int *)(puVar15 + 4) != 0) {
      CsrPmemFree();
      puVar15[3] = 0;
      *(undefined4 *)(puVar15 + 4) = 0;
    }
    if ((*(char *)(iVar14 + 0x470) != '\0') && (iVar7 = CsrBtFopen(iVar14 + 0x25,"r"), iVar7 != 0))
    {
      CsrBtFclose();
      uVar16 = *(undefined4 *)(iVar14 + 4);
      break;
    }
    goto LAB_00147112;
  case 0x8006:
    *(undefined2 *)(iVar14 + 0xb4) = puVar15[1];
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,
                          "Bluetooth address: %04X %02X %06X is now connected to the server (btConnId 0x%08x)\n"
                          ,puVar15[5],*(undefined1 *)(puVar15 + 4),*(undefined4 *)(puVar15 + 2),
                          *(undefined4 *)(puVar15 + 10));
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(4);
    *puVar3 = 6;
    *(undefined1 *)(puVar3 + 1) = 0x20;
    CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106);
    uVar16 = *(undefined4 *)(iVar14 + 4);
    *(undefined4 *)(iVar14 + 0x46c) = *(undefined4 *)(puVar15 + 10);
    uVar9 = *(undefined4 *)(puVar15 + 4);
    *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(puVar15 + 2);
    *(undefined4 *)(iVar14 + 0x10) = uVar9;
    break;
  case 0x8007:
    if ((((*(char *)(iVar14 + 0x470) == '\x01') &&
         (*(int *)(iVar14 + 0x474) == *(int *)(iVar14 + 0xbc))) &&
        (iVar7 = ap_is_log_enable(), iVar7 != 0)) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"File %s successfully saved in inbox.",iVar14 + 0x25);
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,
                          "Bluetooth address: %04X %02X %06X is now disconnected from the server",
                          puVar15[5],*(undefined1 *)(puVar15 + 4),*(undefined4 *)(puVar15 + 2));
    }
    *(undefined1 *)(iVar14 + 0x470) = 0;
    ap_send_opp_received_success(puVar15 + 2);
    uVar16 = *(undefined4 *)(iVar14 + 4);
    break;
  default:
    CsrBtOpsFreeUpstreamMessageContents(*puVar15,puVar15);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      __android_log_print(6,&DAT_002fd634,"UNKNOWN prim  *opsPrim:%xn",*puVar15);
      uVar16 = *(undefined4 *)(iVar14 + 4);
      break;
    }
LAB_00147112:
    uVar16 = *(undefined4 *)(iVar14 + 4);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(uVar16);
  return;
}
