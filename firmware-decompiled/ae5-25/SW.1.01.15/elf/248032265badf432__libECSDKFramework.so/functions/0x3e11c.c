// 功能：功能未能确认；可见调用方 ECSDKFrameWork::ECSDKToolKitImpl::callECSDKEvent。
// 名称：FUN_0003e11c
// 地址：0x3e11c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void FUN_0003e11c(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__ECBadVarCast_000a1ae0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
}
