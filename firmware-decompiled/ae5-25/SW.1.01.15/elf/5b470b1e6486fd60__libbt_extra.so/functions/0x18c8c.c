// 功能：通过表中偏移 0x2c 处的函数指针转发调用。
// 名称：gettotalbufsize
// 地址：0x18c8c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioRecorderAdapter::gettotalbufsize() */

void __thiscall ImplAudioRecorderAdapter::gettotalbufsize(ImplAudioRecorderAdapter *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)this + 0x2c))();
  return;
}
