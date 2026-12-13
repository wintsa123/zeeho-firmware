// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：EVP_PKEY_security_bits
// 地址：0x10e1b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 EVP_PKEY_security_bits(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0xc) == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0xc) + 0x38),
     UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0xfffffffe;
  }
                    /* WARNING: Could not recover jumptable at 0x0010e1be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
