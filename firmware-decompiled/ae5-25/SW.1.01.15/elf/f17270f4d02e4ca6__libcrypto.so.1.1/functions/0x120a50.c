// 功能：功能未能确认；可见对 CRYPTO_THREAD_run_once 的调用。
// 名称：OBJ_NAME_init
// 地址：0x120a50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OBJ_NAME_init(void)

{
  int iVar1;
  int iVar2;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de19c,&LAB_00120974_1);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = DAT_001de198;
  }
  return iVar2;
}
