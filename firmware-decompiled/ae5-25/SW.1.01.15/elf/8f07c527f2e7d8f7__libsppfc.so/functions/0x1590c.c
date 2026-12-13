// 功能：通过表中偏移 0x48 处的函数指针转发调用。
// 名称：PFC_Get_CUST_Version
// 地址：0x1590c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Get_CUST_Version() */

void __thiscall spplfctrl::SPPlatformControlImpl::PFC_Get_CUST_Version(SPPlatformControlImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00015912. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0x48))();
  return;
}
