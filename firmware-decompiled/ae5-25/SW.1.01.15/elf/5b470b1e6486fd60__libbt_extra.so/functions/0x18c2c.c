// 功能：功能未能确认；可见函数指针操作。
// 名称：stop
// 地址：0x18c2c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::stop() */

void __thiscall ImplAudioRecorderAdapter::stop(ImplAudioRecorderAdapter *this)

{
  this[4] = (ImplAudioRecorderAdapter)0x0;
                    /* WARNING: Could not recover jumptable at 0x00018c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x18))();
  return;
}
