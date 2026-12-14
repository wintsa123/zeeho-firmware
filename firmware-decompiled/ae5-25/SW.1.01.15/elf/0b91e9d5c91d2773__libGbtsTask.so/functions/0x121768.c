// 功能：实现 CsrBtHfAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "Send connect request to: %04X:%02X:%06X"，并访问全局量 LAB_001217de，根据条件分支处理。
// 名称：CsrBtHfAppHandler
// 地址：0x121768
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfAppHandler(undefined4 *param_1)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  short *psVar9;
  char in_NG;
  undefined1 local_30 [24];

  if (in_NG == '\0') {
    register0x00000054 = (BADSPACEBASE *)local_30;
  }
  puVar8 = (undefined1 *)*param_1;
  *(uint *)((int)register0x00000054 + 0x10) = 0;
  *(undefined2 *)((int)register0x00000054 + 0xe) = 0;
  *(uint *)((int)register0x00000054 + 0x14) = __stack_chk_guard;
  CsrSchedMessageGet((undefined1 *)((int)register0x00000054 + 0xe),
                     (uint *)((int)register0x00000054 + 0x10));
  uVar2 = *(ushort *)((int)register0x00000054 + 0xe);
  psVar9 = *(short **)((int)register0x00000054 + 0x10);
  *(short **)(puVar8 + 0xb80) = psVar9;
  if (uVar2 == 0x1a0) {
    if (*psVar9 == -0x8000) {
      sVar4 = psVar9[4];
      sVar1 = psVar9[5];
      *(undefined4 *)(puVar8 + 0xc20) = *(undefined4 *)(psVar9 + 2);
      puVar8[0xc24] = (char)sVar4;
      *(short *)(puVar8 + 0xc26) = sVar1;
      goto LAB_001217de;
    }
    if (*psVar9 != -0x7fff) goto LAB_001217de;
    if ((char)psVar9[8] == '\0') {
      sVar4 = psVar9[4];
      sVar1 = psVar9[5];
      *(undefined4 *)(puVar8 + 0xc20) = *(undefined4 *)(psVar9 + 2);
      puVar8[0xc24] = (char)sVar4;
      *(short *)(puVar8 + 0xc26) = sVar1;
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        uVar3 = *(undefined2 *)(puVar8 + 0xc26);
        *(uint *)((int)register0x00000054 + 4) = *(uint *)(puVar8 + 0xc20);
        *(uint *)register0x00000054 = (uint)(byte)puVar8[0xc24];
        __android_log_print(4,&DAT_002fd634,"Send connect request to: %04X:%02X:%06X",uVar3);
      }
      puVar7 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar7 = 4;
      uVar6 = *(undefined4 *)(puVar8 + 0xc24);
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar8 + 0xc20);
      *(undefined4 *)(puVar7 + 4) = uVar6;
      *(undefined1 *)(puVar7 + 6) = 0;
      *(undefined1 *)((int)puVar7 + 0xd) = 1;
      CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar7);
      puVar8[0xf4a] = 1;
      *puVar8 = 8;
      CsrPmemFree(*(undefined4 *)(psVar9 + 6));
      psVar9 = *(short **)(puVar8 + 0xb80);
      goto LAB_001217de;
    }
    if ((char)psVar9[8] == '\x01') {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,"No device found. Select the device using GAP!");
        psVar9 = *(short **)(puVar8 + 0xb80);
        goto LAB_001217de;
      }
    }
    else {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,"Bonding failed!");
        psVar9 = *(short **)(puVar8 + 0xb80);
        goto LAB_001217de;
      }
    }
  }
  else {
    if (uVar2 < 0x1a1) {
      if (uVar2 == 0x104) {
        hfHandleCmPrim(puVar8);
        psVar9 = *(short **)(puVar8 + 0xb80);
        goto LAB_001217de;
      }
      if (uVar2 == 0x10e) {
        handleHfPrim(puVar8);
        psVar9 = *(short **)(puVar8 + 0xb80);
        goto LAB_001217de;
      }
    }
    else {
      if (uVar2 == 0x6a1) {
        if (*psVar9 != -0x7fff) goto LAB_001217de;
        CsrSchedTaskQueueGet();
        uVar6 = CsrBtGapAppGetSelectedDeviceReq_struct();
        CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar6);
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"Received Take Control Ind");
          psVar9 = *(short **)(puVar8 + 0xb80);
          goto LAB_001217de;
        }
        goto LAB_001217c2;
      }
      if (uVar2 == 0xffff) {
        if (*psVar9 == 0) {
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
            __android_log_print(4,&DAT_002fd634,"(Environment cleanup indication received)\n");
          }
          initInstanceData(puVar8);
          psVar9 = *(short **)(puVar8 + 0xb80);
        }
        goto LAB_001217de;
      }
      if (uVar2 == 0x601) {
        hfHandleCsrBccmdPrim(puVar8);
        psVar9 = *(short **)(puVar8 + 0xb80);
        goto LAB_001217de;
      }
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,
                          "####### csr_bt_hf_demo_app.c: default in testhandler %x,\n",
                          *(undefined2 *)((int)register0x00000054 + 0xe));
    }
  }
LAB_001217c2:
  psVar9 = *(short **)(puVar8 + 0xb80);
LAB_001217de:
  CsrPmemFree(psVar9);
  if (*(uint *)((int)register0x00000054 + 0x14) != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
