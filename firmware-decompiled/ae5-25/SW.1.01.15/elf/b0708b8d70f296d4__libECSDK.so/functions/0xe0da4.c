// 功能：通过过程链接表转发对 ACCESS_DESCRIPTION_new 的调用。
// 名称：ACCESS_DESCRIPTION_new
// 地址：0xe0da4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ACCESS_DESCRIPTION * ACCESS_DESCRIPTION_new(void)

{
  ACCESS_DESCRIPTION *pAVar1;

  pAVar1 = ACCESS_DESCRIPTION_new();
  return pAVar1;
}
