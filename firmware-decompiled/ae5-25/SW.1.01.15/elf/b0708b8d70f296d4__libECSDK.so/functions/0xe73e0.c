// 功能：通过过程链接表转发对 POLICYQUALINFO_new 的调用。
// 名称：POLICYQUALINFO_new
// 地址：0xe73e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

POLICYQUALINFO * POLICYQUALINFO_new(void)

{
  POLICYQUALINFO *pPVar1;

  pPVar1 = POLICYQUALINFO_new();
  return pPVar1;
}
