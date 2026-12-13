// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：start
// 地址：0x18e0c
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAncient::start() */

void __thiscall ImplAudioPlayerAncient::start(ImplAudioPlayerAncient *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018e12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 4))();
  return;
}
