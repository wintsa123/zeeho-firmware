// 功能：实现 RAND_status：处理相关业务逻辑；调用 RAND_get_rand_method，根据条件分支处理，返回处理结果。
// 名称：RAND_status
// 地址：0x1b6d18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_status(void)

{
  RAND_METHOD *pRVar1;
  int iVar2;

  pRVar1 = RAND_get_rand_method();
  if ((pRVar1 == (RAND_METHOD *)0x0) || (pRVar1->status == (_func_3917 *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x001b6d28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pRVar1->status)();
  return iVar2;
}
