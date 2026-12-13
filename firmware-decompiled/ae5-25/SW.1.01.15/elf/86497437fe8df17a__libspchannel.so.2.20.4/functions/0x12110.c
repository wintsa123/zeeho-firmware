// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：write
// 地址：0x12110
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelImpl::write(void*, unsigned int) */

void spchannel::SPChannelImpl::write(void *param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00012116. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)((int)param_1 + 4) + 4))();
  return;
}
