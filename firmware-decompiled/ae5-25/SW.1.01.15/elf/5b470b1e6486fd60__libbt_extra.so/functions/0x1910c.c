// 功能：功能未能确认；可见函数指针操作。
// 名称：stop
// 地址：0x1910c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAdapter::stop() */

void __thiscall ImplAudioPlayerAdapter::stop(ImplAudioPlayerAdapter *this)

{
  this[4] = (ImplAudioPlayerAdapter)0x0;
                    /* WARNING: Could not recover jumptable at 0x00019118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x18))();
  return;
}
