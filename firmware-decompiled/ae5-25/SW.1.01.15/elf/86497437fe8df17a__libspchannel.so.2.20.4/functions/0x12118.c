// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：getChannelId
// 地址：0x12118
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

/* spchannel::SPChannelImpl::getChannelId() */

void __thiscall spchannel::SPChannelImpl::getChannelId(SPChannelImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001211e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 8))();
  return;
}
