// 功能：通过表中偏移 0x178 处的函数指针转发调用。
// 名称：PE_FILE_SetTsDescCtrl
// 地址：0x1901c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_FILE_SetTsDescCtrl(unsigned int, spfileplayer::tagTsDescData*)
    */

void spfileplayer::SPFilePlayerImpl::PE_FILE_SetTsDescCtrl(uint param_1,tagTsDescData *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00019024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x178))();
  return;
}
