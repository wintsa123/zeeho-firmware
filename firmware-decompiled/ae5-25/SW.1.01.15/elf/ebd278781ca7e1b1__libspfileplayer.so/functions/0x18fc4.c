// 功能：通过表中偏移 0x150 处的函数指针转发调用。
// 名称：PE_FILE_SetSubPreference
// 地址：0x18fc4
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SetSubPreference(unsigned int, int) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SetSubPreference(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018fcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x150))();
  return;
}
