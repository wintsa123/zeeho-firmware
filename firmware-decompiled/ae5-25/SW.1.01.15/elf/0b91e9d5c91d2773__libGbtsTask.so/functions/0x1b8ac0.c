// 功能：功能未能确认；可见对 CsrBtCmPropgateEvent、tbdaddr_eq 的调用。
// 名称：CsrBtCmLeAclClosedIndHandler
// 地址：0x1b8ac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeAclClosedIndHandler(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *param_1;
  CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeConnectionEvent,0x1000,0,iVar6,0);
  if (ap_send_le_acl_state != (code *)0x0) {
    (*ap_send_le_acl_state)(iVar6 + 8,0);
  }
  if ((int *)param_1[0x1f7] != (int *)0x0) {
    piVar2 = (int *)param_1[0x1f7];
    piVar5 = param_1 + 0x1f7;
    do {
      piVar4 = piVar2;
      iVar3 = tbdaddr_eq(piVar4 + 2,iVar6 + 4);
      if (iVar3 != 0) {
        *piVar5 = *piVar4;
        if (iVar1 == __stack_chk_guard) {
          CsrPmemFree(piVar4);
          return;
        }
        goto LAB_001b8b48;
      }
      piVar2 = (int *)*piVar4;
      piVar5 = piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001b8b48:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
