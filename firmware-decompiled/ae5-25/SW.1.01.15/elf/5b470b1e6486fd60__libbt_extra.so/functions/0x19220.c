// 功能：通过表中偏移 0x28 处的函数指针转发调用。
// 名称：getloopsize
// 地址：0x19220
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAdapter::getloopsize() */

void __thiscall ImplAudioPlayerAdapter::getloopsize(ImplAudioPlayerAdapter *this)

{
                    /* WARNING: Could not recover jumptable at 0x00019226. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x28))();
  return;
}
