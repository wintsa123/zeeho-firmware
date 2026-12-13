// 功能：通过表中偏移 0x6c 处的函数指针转发调用。
// 名称：PFC_Get_GPIO_Level
// 地址：0x1595c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::PFC_Get_GPIO_Level(int, int*) */

void spplfctrl::SPPlatformControlImpl::PFC_Get_GPIO_Level(int param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00015962. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x6c))();
  return;
}
