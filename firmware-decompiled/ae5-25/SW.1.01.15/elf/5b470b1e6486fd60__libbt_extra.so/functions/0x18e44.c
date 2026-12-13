// 功能：通过表中偏移 0x1c 处的函数指针转发调用。
// 名称：gettotalbufsize
// 地址：0x18e44
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ImplAudioPlayerAncient::gettotalbufsize() */

void __thiscall ImplAudioPlayerAncient::gettotalbufsize(ImplAudioPlayerAncient *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018e4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 4) + 0x1c))();
  return;
}
