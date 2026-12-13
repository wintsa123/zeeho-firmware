// 功能：功能未能确认；可见对 ERR_put_error、DH_check_pub_key_ex 的调用。
// 名称：FUN_000aab34
// 地址：0xaab34
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000aab34(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x14);
  if (iVar2 == 0) {
    ERR_put_error(5,0x7c,0x7d,"crypto/dh/dh_ameth.c",0x205);
    return 0;
  }
  uVar1 = DH_check_pub_key_ex(*(int *)(param_1 + 0x18),iVar2);
  return uVar1;
}
