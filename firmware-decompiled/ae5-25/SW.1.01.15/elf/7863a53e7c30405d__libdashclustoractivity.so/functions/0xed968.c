// 功能：通过表中偏移 0x488 处的函数指针转发调用。
// 名称：slots_hideSound
// 地址：0xed968
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::slots_hideSound() */

void __thiscall BaseTheme::slots_hideSound(BaseTheme *this)

{
                    /* WARNING: Could not recover jumptable at 0x000ed96e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x488))();
  return;
}
