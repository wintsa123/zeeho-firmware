// 功能：通过表中偏移 0x14c 处的函数指针转发调用。
// 名称：PE_FILE_SetSubTTimeShift
// 地址：0x18fba
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SetSubTTimeShift(unsigned int, int) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SetSubTTimeShift(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018fc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x14c))();
  return;
}
