// 功能：通过表中偏移 0x24 处的函数指针转发调用。
// 名称：PE_Open
// 地址：0x18cf8
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

/* spfileplayer::SPFilePlayerImpl::PE_Open(spfileplayer::_PE_TYPE_t, unsigned int*) */

void spfileplayer::SPFilePlayerImpl::PE_Open(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018cfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x24))();
  return;
}
