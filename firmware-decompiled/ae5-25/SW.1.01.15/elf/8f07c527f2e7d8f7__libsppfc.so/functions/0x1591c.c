// 功能：通过表中偏移 0x54 处的函数指针转发调用。
// 名称：PFC_Get_UPDT_CUST_Version
// 地址：0x1591c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Get_UPDT_CUST_Version(unsigned int, char*, char*) */

void spplfctrl::SPPlatformControlImpl::PFC_Get_UPDT_CUST_Version
               (uint param_1,char *param_2,char *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0001592a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x54))();
  return;
}
