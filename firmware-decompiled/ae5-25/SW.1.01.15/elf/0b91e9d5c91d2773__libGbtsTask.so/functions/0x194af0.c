// 功能：功能未能确认；可见对 CsrBtGattFindInclServicesReq_struct、CsrBtGattReadReq_struct 的调用。
// 名称：FUN_00194af0
// 地址：0x194af0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00194af0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    for (piVar3 = *(int **)*param_1; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if ((piVar3[9] == 0) && (piVar3[0xf] == 0)) {
        *param_1 = (int)piVar3;
        uVar2 = CsrBtGattFindInclServicesReq_struct
                          (param_3,param_4,*(undefined2 *)((int)piVar3 + 0x1a),
                           *(undefined2 *)(piVar3 + 0x13));
        goto LAB_00194b14;
      }
    }
    *param_1 = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = CsrBtGattReadReq_struct(param_3,param_4,*(undefined2 *)(param_2 + 0x1a),0,0);
LAB_00194b14:
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
    uVar2 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
