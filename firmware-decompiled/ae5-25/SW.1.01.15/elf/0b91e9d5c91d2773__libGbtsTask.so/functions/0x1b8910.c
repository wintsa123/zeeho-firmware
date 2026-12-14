// 功能：实现 CsrBtCmLeAclConnHandleIndHandler：解析输入并执行相应处理流程；调用 CsrBtCmPropgateEvent、send_hci_le_set_data_length、CsrPmemAlloc、tbdaddr_eq、CsrPmemFree，操作全局量 LAB_001b8a04，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmLeAclConnHandleIndHandler
// 地址：0x1b8910
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeAclConnHandleIndHandler(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;

  iVar1 = __stack_chk_guard;
  puVar8 = (undefined4 *)*param_1;
  if (*(char *)(puVar8 + 6) == '\0') {
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeConnectionEvent,0x1000,0,puVar8,0);
    if (ap_send_le_acl_state != (code *)0x0) {
      (*ap_send_le_acl_state)(puVar8 + 2,1);
    }
    send_hci_le_set_data_length(*(undefined2 *)((int)puVar8 + 0x22));
    puVar2 = (undefined4 *)CsrPmemAlloc(0x28);
    puVar5 = puVar2 + 1;
    puVar9 = puVar8;
    do {
      puVar10 = puVar9 + 4;
      uVar11 = puVar9[1];
      puVar6 = puVar5 + 4;
      uVar7 = puVar9[2];
      uVar4 = puVar9[3];
      *puVar5 = *puVar9;
      puVar5[1] = uVar11;
      puVar5[2] = uVar7;
      puVar5[3] = uVar4;
      puVar5 = puVar6;
      puVar9 = puVar10;
    } while (puVar10 != puVar8 + 8);
    *puVar6 = *puVar10;
    *puVar2 = param_1[0x1f7];
    param_1[0x1f7] = puVar2;
  }
  else if (*(char *)(puVar8 + 6) == '\x16') {
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeConnectionEvent,0x1000,0,puVar8,0);
    if ((undefined4 *)param_1[0x1f7] != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)param_1[0x1f7];
      puVar9 = param_1 + 0x1f7;
      do {
        puVar2 = puVar5;
        iVar3 = tbdaddr_eq(puVar2 + 2,puVar8 + 1);
        if ((iVar3 != 0) && (*(short *)((int)puVar2 + 0x26) == *(short *)((int)puVar8 + 0x22))) {
          *puVar9 = *puVar2;
          if (iVar1 == __stack_chk_guard) {
            CsrPmemFree(puVar2);
            return;
          }
          goto LAB_001b8a04;
        }
        puVar5 = (undefined4 *)*puVar2;
        puVar9 = puVar2;
      } while ((undefined4 *)*puVar2 != (undefined4 *)0x0);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001b8a04:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
