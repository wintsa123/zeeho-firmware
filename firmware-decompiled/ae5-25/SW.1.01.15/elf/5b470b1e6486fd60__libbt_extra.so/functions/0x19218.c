// 功能：通过表中偏移 0x24 处的函数指针转发调用。
// 名称：getvolume
// 地址：0x19218
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAdapter::getvolume() */

void __thiscall ImplAudioPlayerAdapter::getvolume(ImplAudioPlayerAdapter *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001921e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x24))();
  return;
}
