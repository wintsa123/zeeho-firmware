// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：mbedtls_pk_decrypt
// 地址：0x1f0fc
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_pk_decrypt(int *param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = 0xffffc180;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x18);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001f110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1[1]);
      return uVar1;
    }
    uVar1 = 0xffffc100;
  }
  return uVar1;
}
