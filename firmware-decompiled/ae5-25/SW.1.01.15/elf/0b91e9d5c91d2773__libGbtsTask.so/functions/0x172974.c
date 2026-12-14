// 功能：实现 CsrBtAvrcpImagingClientUpstreamHandler：处理相关业务逻辑；调用 block、CsrCmnListSearchOffsetUint8、CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable，操作全局量 UNK_00330000、DAT_002fd634，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpImagingClientUpstreamHandler
// 地址：0x172974
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001729c8) */

void CsrBtAvrcpImagingClientUpstreamHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  int iStack_2c;

  iVar1 = __stack_chk_guard;
  if (**(short **)(param_1 + 0xc) == -0x7e00) {
    iVar2 = *(int *)(param_1 + 0xc);
    iStack_2c = __stack_chk_guard;
    iVar1 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar2 + 2));
    if (iVar1 == 0) {
      if (*(undefined **)(iVar2 + 8) == &UNK_00330000) {
        puVar3 = (undefined2 *)CsrPmemAlloc(4);
        *puVar3 = 0x201;
        uVar4 = *(undefined1 *)(iVar2 + 2);
        *(undefined1 *)((int)puVar3 + 3) = 0;
        *(undefined1 *)(puVar3 + 1) = uVar4;
        CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar3);
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          if (iStack_2c == __stack_chk_guard) {
            __android_log_print(4,&DAT_002fd634,0x3130f0,0x3130c4);
            return;
          }
          goto LAB_001727ec;
        }
      }
    }
    else {
      if (*(char *)(iVar1 + 0xd2) == '\x01') {
        CsrBtAvrcpUtilNewConnEstablished(param_1,iVar1,0);
        CsrBtAvrcpUtilGo2Idle(param_1);
      }
      if (*(undefined **)(iVar2 + 8) == &UNK_00330000) {
        uVar4 = 5;
      }
      else {
        uVar4 = 0;
      }
      *(undefined1 *)(iVar1 + 0xd2) = uVar4;
      uStack_34 = 0;
      uStack_33 = 0;
      uStack_32 = 0;
      uStack_31 = 0;
      uStack_30 = 0;
      uStack_2f = 0;
      uStack_2e = 0;
      uStack_2d = 0;
      if (*(int **)(iVar1 + 0xb8) != (int *)0x0) {
        piVar5 = *(int **)(iVar1 + 0xb8);
        do {
          while( true ) {
            psVar7 = (short *)piVar5[9];
            piVar8 = (int *)*piVar5;
            if (psVar7 == (short *)0x0) break;
            if (*psVar7 == 0x20c) {
              iVar2 = piVar5[4];
              if (((*(ushort *)(param_1 + 0x3c) < 0x104) || (*(ushort *)(iVar1 + 100) < 0x104)) ||
                 (-1 < (int)((uint)*(ushort *)(iVar1 + 0x66) << 0x19))) {
LAB_001726e6:
                iVar6 = CsrBtAvrcpCtGetElementAttributesCmdSend
                                  (iVar1,piVar5,*(undefined4 *)(psVar7 + 8));
              }
              else {
                iVar6 = memcmp(psVar7 + 3,&uStack_34,8);
                if (iVar6 == 0) goto LAB_001726e6;
                iVar6 = CsrBtAvrcpCtGetItemAttributesCmdSend
                                  (iVar1,piVar5,*(undefined1 *)((int)psVar7 + 5),psVar7[7],
                                   psVar7 + 3,*(undefined4 *)(psVar7 + 8));
              }
              if (iVar6 == 0) {
                *(undefined2 *)(iVar2 + 0x14) = 0x800e;
                *(undefined2 *)(iVar2 + 0x16) = 0x11;
                CsrBtAvrcpCtCompletePendingMsg(piVar5);
              }
            }
            else {
              if (*psVar7 != 0x20e) break;
              iVar6 = piVar5[4];
              iVar2 = CsrBtAvrcpCtGetFolderItemsCmdSend
                                (iVar1,piVar5,*(undefined1 *)((int)psVar7 + 5),
                                 *(undefined4 *)(psVar7 + 4),*(undefined4 *)(psVar7 + 6),
                                 *(undefined4 *)(psVar7 + 8));
              if (iVar2 == 0) {
                *(undefined2 *)(iVar6 + 0x18) = 0x800e;
                *(undefined2 *)(iVar6 + 0x1a) = 0x11;
                CsrBtAvrcpCtCompletePendingMsg(piVar5);
              }
            }
            CsrPmemFree(psVar7);
            piVar5 = piVar8;
            if (piVar8 == (int *)0x0) goto LAB_00172700;
          }
          piVar5 = piVar8;
        } while (piVar8 != (int *)0x0);
      }
    }
LAB_00172700:
    if (iStack_2c == __stack_chk_guard) {
      return;
    }
LAB_001727ec:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (**(short **)(param_1 + 0xc) != -0x7dff) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0xc);
  iVar2 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar6 + 2));
  if (iVar2 == 0) {
    if (((*(short *)(iVar6 + 6) == 0x33) && (*(short *)(iVar6 + 4) == 0)) &&
       (*(char *)(iVar6 + 3) == '\0')) {
      puVar3 = (undefined2 *)CsrPmemAlloc(4);
      *puVar3 = 0x201;
      uVar4 = *(undefined1 *)(iVar6 + 2);
      *(undefined1 *)((int)puVar3 + 3) = 0;
      *(undefined1 *)(puVar3 + 1) = uVar4;
      if (iVar1 == __stack_chk_guard) {
        CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar3);
        return;
      }
      goto LAB_00172962;
    }
  }
  else {
    *(undefined1 *)(iVar2 + 0xd2) = 0;
    if (((*(short *)(iVar6 + 6) == 0x33) && (*(short *)(iVar6 + 4) == 0)) &&
       (*(char *)(iVar6 + 3) == '\0')) {
      *(undefined1 *)(iVar2 + 0xd2) = 4;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00172962:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
