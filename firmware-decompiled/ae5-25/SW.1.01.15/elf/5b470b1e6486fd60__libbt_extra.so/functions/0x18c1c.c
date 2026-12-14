// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 ImplAudioRecorderAdapter::start，返回处理结果。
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
