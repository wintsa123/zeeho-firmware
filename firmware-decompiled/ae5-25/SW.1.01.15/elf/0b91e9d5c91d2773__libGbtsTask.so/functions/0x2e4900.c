// 功能：功能未能确认；可见对 tbdaddr_eq 的调用。
// 名称：CsrBtGattFindConnInstFromAddress
// 地址：0x2e4900
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattFindConnInstFromAddress(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14;

  local_20 = *param_2;
  uStack_1c = param_2[1];
  uStack_18 = param_2[2];
  local_14 = __stack_chk_guard;
  iVar1 = tbdaddr_eq(param_1 + 0xc,&local_20);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 != 0);
  }
  return;
}
