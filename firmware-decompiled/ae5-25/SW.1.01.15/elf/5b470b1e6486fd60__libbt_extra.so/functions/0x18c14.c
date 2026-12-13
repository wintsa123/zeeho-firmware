// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：clear
// 地址：0x18c14
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::clear() */

void __thiscall ImplAudioRecorderAdapter::clear(ImplAudioRecorderAdapter *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018c1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x10))();
  return;
}
