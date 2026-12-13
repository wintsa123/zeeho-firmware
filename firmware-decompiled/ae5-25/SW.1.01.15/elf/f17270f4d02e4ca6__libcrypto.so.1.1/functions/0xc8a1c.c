// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：EC_KEY_generate_key
// 地址：0xc8a1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_KEY_generate_key(EC_KEY *key)

{
  int iVar1;

  if ((key == (EC_KEY *)0x0) || (*(int *)(key + 0xc) == 0)) {
    ERR_put_error(0x10,0xb3,0x43,"crypto/ec/ec_key.c",0xb8);
    return 0;
  }
  if (*(code **)(*(int *)key + 0x20) == (code *)0x0) {
    ERR_put_error(0x10,0xb3,0x98,"crypto/ec/ec_key.c",0xbd);
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000c8a32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(int *)key + 0x20))();
  return iVar1;
}
