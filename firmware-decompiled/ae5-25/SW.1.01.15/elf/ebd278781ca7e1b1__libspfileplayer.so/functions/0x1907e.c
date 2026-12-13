// 功能：通过表中偏移 0x1b4 处的函数指针转发调用。
// 名称：PE_FILE_GetCurOffset
// 地址：0x1907e
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_GetCurOffset(unsigned int, unsigned long long*) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_GetCurOffset(uint param_1,ulonglong *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00019086. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1b4))();
  return;
}
