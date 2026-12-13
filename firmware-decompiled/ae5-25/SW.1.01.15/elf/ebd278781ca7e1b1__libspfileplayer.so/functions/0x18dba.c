// 功能：通过表中偏移 0x84 处的函数指针转发调用。
// 名称：PE_GetHighPrecisionElapsedTime
// 地址：0x18dba
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_GetHighPrecisionElapsedTime(unsigned int, long long*) */

void spfileplayer::SPFilePlayerImpl::PE_GetHighPrecisionElapsedTime(uint param_1,longlong *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018dc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x84))();
  return;
}
