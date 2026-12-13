// 功能：功能未能确认；可见对 CsrBtBdAddrEqZero、tbdaddr_eq_bd_addr 的调用。
// 名称：CsrBtScHasOobDataFor
// 地址：0x189a38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScHasOobDataFor(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x180);
  if (iVar4 == param_4) {
    iVar3 = CsrBtBdAddrEqZero(param_1 + 0x178);
    if (((iVar3 == 0) || (*(char *)(param_1 + 0x174) != '\0')) &&
       (iVar3 = tbdaddr_eq_bd_addr(param_1 + 0x174,param_3,param_2), iVar3 != 0)) {
      iVar3 = *(int *)(param_1 + 0x184);
      if (iVar4 == 1) {
LAB_00189a98:
        uVar2 = 0;
        if (iVar3 != 0) {
          uVar2 = 1;
        }
      }
      else {
        uVar2 = 0;
        if (iVar3 != 0) {
          iVar3 = *(int *)(param_1 + 0x188);
          goto LAB_00189a98;
        }
      }
      if ((*(int *)(param_1 + 0x18c) != 0) && (*(int *)(param_1 + 400) != 0)) {
        uVar2 = uVar2 | 2;
      }
      goto LAB_00189a58;
    }
  }
  uVar2 = 0;
LAB_00189a58:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
