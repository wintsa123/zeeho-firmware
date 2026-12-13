// 功能：功能未能确认；可见函数指针操作。
// 名称：read
// 地址：0x12108
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelImpl::read(void*, unsigned int) */

void spchannel::SPChannelImpl::read(void *param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001210e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)((int)param_1 + 4))();
  return;
}
