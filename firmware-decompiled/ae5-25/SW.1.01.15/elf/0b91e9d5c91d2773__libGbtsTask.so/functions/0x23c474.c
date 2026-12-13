// 功能：按字段序列化 CsrBtOpcAuthenticateRes 消息。
// 名称：CsrBtOpcAuthenticateResSer
// 地址：0x23c474
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcAuthenticateResSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrMemCpySer(param_1,param_2,param_3 + 2,4);
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0x10,4);
  if (*(int *)(param_3 + 2) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 2),param_3[4]);
  }
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 6));
  if (*(int *)(param_3 + 10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 10),param_3[8]);
  }
  if (*(int *)(param_3 + 0xe) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xe),param_3[0xc]);
  }
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x10));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
