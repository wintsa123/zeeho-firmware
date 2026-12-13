// 功能：通过表中偏移 0x1c4 处的函数指针转发调用。
// 名称：PE_FILE_SetFilter
// 地址：0x19092
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SetFilter(unsigned int, unsigned int, unsigned int,
   unsigned int) */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SetFilter
               (uint param_1,uint param_2,uint param_3,uint param_4)

{
                    /* WARNING: Could not recover jumptable at 0x000190a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x1c4))();
  return;
}
