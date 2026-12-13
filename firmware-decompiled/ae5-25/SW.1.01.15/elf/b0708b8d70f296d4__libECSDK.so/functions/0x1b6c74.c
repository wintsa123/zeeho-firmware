// 功能：功能未能确认；可见对 RAND_get_rand_method、RAND_set_rand_method 的调用。
// 名称：RAND_cleanup
// 地址：0x1b6c74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RAND_cleanup(void)

{
  RAND_METHOD *pRVar1;

  pRVar1 = RAND_get_rand_method();
  if ((pRVar1 != (RAND_METHOD *)0x0) && (pRVar1->cleanup != (_func_3914 *)0x0)) {
    (*pRVar1->cleanup)();
  }
  RAND_set_rand_method((RAND_METHOD *)0x0);
  return;
}
