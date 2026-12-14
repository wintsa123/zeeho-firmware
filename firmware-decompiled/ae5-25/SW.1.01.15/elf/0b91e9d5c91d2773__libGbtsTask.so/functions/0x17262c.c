// 功能：实现 CsrBtAvrcpCtImagingClientConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearchOffsetUint8、CsrPmemAlloc、CsrSchedMessagePut、ap_is_log_enable、get_log_level，操作全局量 UNK_00330000、DAT_002fd634，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvrcpCtImagingClientConnectCfmHandler
// 地址：0x17262c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtImagingClientConnectCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  short *psVar7;
  int *piVar8;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  int local_2c;

  iVar5 = *(int *)(param_1 + 0xc);
  local_2c = __stack_chk_guard;
  iVar1 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar5 + 2));
  if (iVar1 == 0) {
    if (*(undefined **)(iVar5 + 8) == &UNK_00330000) {
      puVar3 = (undefined2 *)CsrPmemAlloc(4);
      *puVar3 = 0x201;
      uVar4 = *(undefined1 *)(iVar5 + 2);
      *(undefined1 *)((int)puVar3 + 3) = 0;
      *(undefined1 *)(puVar3 + 1) = uVar4;
      CsrSchedMessagePut(CSR_BT_AVRCP_IMAGING_IFACEQUEUE,0x138,puVar3);
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        if (local_2c == __stack_chk_guard) {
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
    if (*(undefined **)(iVar5 + 8) == &UNK_00330000) {
      uVar4 = 5;
    }
    else {
      uVar4 = 0;
    }
    *(undefined1 *)(iVar1 + 0xd2) = uVar4;
    local_34 = 0;
    local_33 = 0;
    local_32 = 0;
    local_31 = 0;
    local_30 = 0;
    local_2f = 0;
    local_2e = 0;
    local_2d = 0;
    if (*(int **)(iVar1 + 0xb8) != (int *)0x0) {
      piVar6 = *(int **)(iVar1 + 0xb8);
      do {
        while( true ) {
          psVar7 = (short *)piVar6[9];
          piVar8 = (int *)*piVar6;
          if (psVar7 == (short *)0x0) break;
          if (*psVar7 == 0x20c) {
            iVar5 = piVar6[4];
            if (((*(ushort *)(param_1 + 0x3c) < 0x104) || (*(ushort *)(iVar1 + 100) < 0x104)) ||
               (-1 < (int)((uint)*(ushort *)(iVar1 + 0x66) << 0x19))) {
LAB_001726e6:
              iVar2 = CsrBtAvrcpCtGetElementAttributesCmdSend
                                (iVar1,piVar6,*(undefined4 *)(psVar7 + 8));
            }
            else {
              iVar2 = memcmp(psVar7 + 3,&local_34,8);
              if (iVar2 == 0) goto LAB_001726e6;
              iVar2 = CsrBtAvrcpCtGetItemAttributesCmdSend
                                (iVar1,piVar6,*(undefined1 *)((int)psVar7 + 5),psVar7[7],psVar7 + 3,
                                 *(undefined4 *)(psVar7 + 8));
            }
            if (iVar2 == 0) {
              *(undefined2 *)(iVar5 + 0x14) = 0x800e;
              *(undefined2 *)(iVar5 + 0x16) = 0x11;
              CsrBtAvrcpCtCompletePendingMsg(piVar6);
            }
          }
          else {
            if (*psVar7 != 0x20e) break;
            iVar2 = piVar6[4];
            iVar5 = CsrBtAvrcpCtGetFolderItemsCmdSend
                              (iVar1,piVar6,*(undefined1 *)((int)psVar7 + 5),
                               *(undefined4 *)(psVar7 + 4),*(undefined4 *)(psVar7 + 6),
                               *(undefined4 *)(psVar7 + 8));
            if (iVar5 == 0) {
              *(undefined2 *)(iVar2 + 0x18) = 0x800e;
              *(undefined2 *)(iVar2 + 0x1a) = 0x11;
              CsrBtAvrcpCtCompletePendingMsg(piVar6);
            }
          }
          CsrPmemFree(psVar7);
          piVar6 = piVar8;
          if (piVar8 == (int *)0x0) goto LAB_00172700;
        }
        piVar6 = piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
LAB_00172700:
  if (local_2c == __stack_chk_guard) {
    return;
  }
LAB_001727ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
