// 功能：通过表中偏移 0x24 处的函数指针转发调用。
// 名称：getvolume
// 地址：0x18c7c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::getvolume() */

void __thiscall ImplAudioRecorderAdapter::getvolume(ImplAudioRecorderAdapter *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018c82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x24))();
  return;
}
