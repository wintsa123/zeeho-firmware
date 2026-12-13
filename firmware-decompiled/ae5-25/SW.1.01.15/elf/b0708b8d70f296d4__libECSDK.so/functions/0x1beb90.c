// 功能：功能未能确认；可见对 CRYPTO_THREADID_current、CRYPTO_lock 的调用。
// 名称：CRYPTO_is_mem_check_on
// 地址：0x1beb90
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_is_mem_check_on(void)

{
  int iVar1;
  uint uVar2;
  CRYPTO_THREADID CStack_18;

  uVar2 = DAT_0037273c & 1;
  if (uVar2 == 0) {
    return 0;
  }
  CRYPTO_THREADID_current(&CStack_18);
  CRYPTO_lock(5,0x14,"mem_dbg.c",0x11d);
  if (-1 < (int)(DAT_0037273c << 0x1e)) {
    iVar1 = CRYPTO_THREADID_cmp((CRYPTO_THREADID *)&DAT_00372744,&CStack_18);
    uVar2 = (uint)(iVar1 != 0);
  }
  CRYPTO_lock(6,0x14,"mem_dbg.c",0x122);
  return uVar2;
}
