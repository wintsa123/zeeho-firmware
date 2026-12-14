// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 sdc_close_search_req、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b4e04
// 地址：0x1b4e04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b4e04(int param_1,undefined2 *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 *puVar6;
  void *__dest;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined4 uVar12;

  iVar5 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x164) == '\0') {
    if ((**(int **)(param_2 + 0xe) == 0) || (*(char *)(param_1 + 0x163) == '\0')) {
      *(undefined2 *)(param_1 + 0x1a0) = 0x1804;
      *(undefined2 *)(param_1 + 0x1a2) = 8;
      sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
      return;
    }
    uVar4 = *(undefined1 *)(param_1 + 0x16c);
    *(undefined4 *)(param_1 + 0x168) = 0x2a;
    uVar12 = *(undefined4 *)(param_2 + 2);
    uVar2 = *(undefined1 *)(param_2 + 4);
    uVar9 = param_2[5];
    uVar3 = *param_2;
    puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined1 *)(puVar8 + 1) = uVar4;
    iVar7 = __stack_chk_guard;
    *(undefined4 *)(puVar8 + 2) = uVar12;
    *(undefined1 *)(puVar8 + 4) = uVar2;
    puVar8[5] = uVar9;
    *puVar8 = 0x8101;
    if (iVar5 != iVar7) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrSchedMessagePut(uVar3,0x104);
    return;
  }
  *(char *)(param_1 + 0x164) = *(char *)(param_1 + 0x164) + -1;
  iVar5 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0x158);
  if (*(int *)(iVar7 + 0xc) == 0) {
    if (*(int *)(iVar7 + 0x10) == 0) {
      __dest = (void *)CsrPmemAlloc(*(undefined2 *)(iVar7 + 0x18));
      puVar6 = memcpy(__dest,*(void **)(iVar7 + 0x14),(uint)*(ushort *)(iVar7 + 0x18));
      uVar9 = *(undefined2 *)(iVar7 + 0x18);
    }
    else {
      puVar6 = (undefined1 *)CsrPmemAlloc(0x13);
      *puVar6 = 0x35;
      puVar6[1] = 0x11;
      puVar11 = puVar6 + 2;
      *puVar11 = 0x1c;
      iVar10 = 0;
      do {
        puVar1 = (undefined1 *)
                 (*(int *)(iVar7 + 0x10) + (uint)*(byte *)(param_1 + 0x164) * 0x10 + iVar10);
        iVar10 = iVar10 + 1;
        puVar11 = puVar11 + 1;
        *puVar11 = *puVar1;
      } while (iVar10 != 0x10);
      uVar9 = 0x13;
    }
  }
  else {
    uVar12 = *(undefined4 *)(*(int *)(iVar7 + 0xc) + (uint)*(byte *)(param_1 + 0x164) * 4);
    puVar6 = (undefined1 *)CsrPmemAlloc(7);
    puVar6[6] = (char)uVar12;
    *puVar6 = 0x35;
    puVar6[3] = (char)((uint)uVar12 >> 0x18);
    puVar6[2] = 0x1a;
    uVar9 = 7;
    puVar6[4] = (char)((uint)uVar12 >> 0x10);
    puVar6[1] = 5;
    puVar6[5] = (char)((uint)uVar12 >> 8);
  }
  sdc_service_search_req(CSR_BT_CM_IFACEQUEUE,iVar7 + 4,uVar9,puVar6,0x40);
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
