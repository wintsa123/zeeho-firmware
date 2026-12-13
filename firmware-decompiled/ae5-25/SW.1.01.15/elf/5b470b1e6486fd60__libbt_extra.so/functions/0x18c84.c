// 功能：通过表中偏移 0x28 处的函数指针转发调用。
// 名称：getloopsize
// 地址：0x18c84
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::getloopsize() */

void __thiscall ImplAudioRecorderAdapter::getloopsize(ImplAudioRecorderAdapter *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018c8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x28))();
  return;
}
