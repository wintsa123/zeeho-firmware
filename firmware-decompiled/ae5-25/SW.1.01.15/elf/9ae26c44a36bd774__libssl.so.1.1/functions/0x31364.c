// 功能：功能未能确认；可见对 OPENSSL_sk_pop_free 的调用。
// 名称：FUN_00031364
// 地址：0x31364
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00031364(void)

{
  undefined4 uVar1;

  uVar1 = DAT_000753c0;
  DAT_000753c0 = 0;
  OPENSSL_sk_pop_free(uVar1,&DAT_0002f391);
  return;
}
