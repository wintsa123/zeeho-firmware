// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：getFeature
// 地址：0x11030
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

/* spaccessorymanager::SPAccessoryManagerImpl::getFeature(unsigned int) */

void spaccessorymanager::SPAccessoryManagerImpl::getFeature(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00011036. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 4))();
  return;
}
