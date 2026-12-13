// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：setvolume
// 地址：0x18c74
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::setvolume(int) */

void ImplAudioRecorderAdapter::setvolume(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018c7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)param_1 + 0x20))();
  return;
}
