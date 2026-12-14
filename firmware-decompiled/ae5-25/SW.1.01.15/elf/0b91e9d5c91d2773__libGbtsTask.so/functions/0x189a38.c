// 功能：实现 CsrBtScHasOobDataFor：检查条件或比较数据并返回判断结果；调用 CsrBtBdAddrEqZero、tbdaddr_eq_bd_addr、__stack_chk_fail，操作全局量 LAB_00189a98、LAB_00189a58，根据条件分支处理，读写参数对象字段。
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
