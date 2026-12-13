// 功能：功能未能确认；可见函数指针操作。
// 名称：start
// 地址：0x18c1c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::start() */

void __thiscall ImplAudioRecorderAdapter::start(ImplAudioRecorderAdapter *this)

{
  this[4] = (ImplAudioRecorderAdapter)0x1;
                    /* WARNING: Could not recover jumptable at 0x00018c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x14))();
  return;
}
