// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、CsrBtFwrite、CsrSchedMessagePut、CsrTimeGet、CsrBtFclose，使用字符串 "Put succeeded in %dms "，并访问全局量 LAB_00145bd6，根据条件分支处理。
// 名称：FUN_00145ba0
// 地址：0x145ba0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00145ba0(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;

  iVar1 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 4);
  if (*(char *)(iVar8 + 2) == '\x10') {
    if (*(char *)(param_1 + 0x1032) == '\x01') {
      puVar4 = (undefined2 *)CsrPmemAlloc(4);
      uVar2 = 2;
      uVar9 = 1;
    }
    else {
      CsrBtFwrite(*(int *)(iVar8 + 8) + (uint)*(ushort *)(iVar8 + 4),1,*(undefined2 *)(iVar8 + 6),
                  *(undefined4 *)(param_1 + 0x18));
      if (*(char *)(param_1 + 0x1031) != '\0') {
        *(char *)(param_1 + 0x1031) = *(char *)(param_1 + 0x1031) + -1;
        puVar4 = (undefined2 *)CsrPmemAlloc(4);
        uVar2 = 6;
        goto LAB_00145bd6;
      }
      puVar4 = (undefined2 *)CsrPmemAlloc(4);
      uVar2 = 6;
      uVar9 = 0;
    }
    *(undefined1 *)(puVar4 + 1) = uVar9;
    *puVar4 = uVar2;
    CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar4);
  }
  else {
    if (*(char *)(iVar8 + 2) == ' ') {
      uVar5 = CsrTimeGet(0);
      CsrBtFwrite(*(int *)(iVar8 + 8) + (uint)*(ushort *)(iVar8 + 4),1,*(undefined2 *)(iVar8 + 6),
                  *(undefined4 *)(param_1 + 0x18));
      CsrBtFclose(*(undefined4 *)(param_1 + 0x18));
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"Put succeeded in %dms\n",
                            (uVar5 - *(int *)(param_1 + 0x1034)) / 1000);
      }
      uVar7 = *(uint *)(param_1 + 0x1034);
      if ((((uVar7 == 0 || uVar7 <= uVar5) && (uVar7 != 0 && uVar5 != uVar7)) &&
          (iVar3 = ap_is_log_enable(), iVar3 != 0)) && (iVar3 = get_log_level(), 0 < iVar3)) {
        uVar6 = __aeabi_uidiv(((*(uint *)(param_1 + 0x1c) & 0x1fffffff) >> 7) * 1000000,
                              uVar5 - *(int *)(param_1 + 0x1034));
        __android_log_print(6,&DAT_002fd634,"Average Datarate %dkbps\n",uVar6);
      }
      *(undefined4 *)(param_1 + 0x1034) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"Saving done.\n");
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"Get failed - error code: 0x%02X!\n",
                            *(undefined1 *)(iVar8 + 2));
      }
    }
    puVar4 = (undefined2 *)CsrPmemAlloc(4);
    uVar2 = 2;
LAB_00145bd6:
    *puVar4 = uVar2;
    *(undefined1 *)(puVar4 + 1) = 1;
    CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar8 + 8));
  return;
}
