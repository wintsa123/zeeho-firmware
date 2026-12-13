// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：EC_KEY_check_key
// 地址：0xc8b48
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_KEY_check_key(EC_KEY *key)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (((key == (EC_KEY *)0x0) || (*(int **)(key + 0xc) == (int *)0x0)) ||
     (*(int *)(key + 0x10) == 0)) {
    ERR_put_error(0x10,0xb1,0x43,"crypto/ec/ec_key.c",0x102);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(**(int **)(key + 0xc) + 0xb0);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000c8b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*UNRECOVERED_JUMPTABLE)();
      return iVar1;
    }
    ERR_put_error(0x10,0xb1,0x42,"crypto/ec/ec_key.c",0x107);
  }
  return 0;
}
