// 功能：功能未能确认；可见对 RAND_get_rand_method 的调用。
// 名称：RAND_bytes
// 地址：0x1b6cd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RAND_bytes(uchar *buf,int num)

{
  RAND_METHOD *pRVar1;
  int iVar2;

  pRVar1 = RAND_get_rand_method();
  if ((pRVar1 == (RAND_METHOD *)0x0) || (pRVar1->bytes == (_func_3913 *)0x0)) {
    return -1;
  }
                    /* WARNING: Could not recover jumptable at 0x001b6cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pRVar1->bytes)(buf,num);
  return iVar2;
}
