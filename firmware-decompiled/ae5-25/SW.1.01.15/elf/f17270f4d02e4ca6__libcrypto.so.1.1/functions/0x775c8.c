// 功能：功能未能确认；可见对 OPENSSL_init_crypto 的调用。
// 名称：ASYNC_unblock_pause
// 地址：0x775c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASYNC_unblock_pause(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = OPENSSL_init_crypto(0x100,0,0,in_r3,in_r3);
  if ((((iVar1 == 0) || (iVar1 = FUN_00076e88(), iVar1 == 0)) || (*(int *)(iVar1 + 0x478) == 0)) ||
     (*(int *)(iVar1 + 0x47c) == 0)) {
    return;
  }
  *(int *)(iVar1 + 0x47c) = *(int *)(iVar1 + 0x47c) + -1;
  return;
}
