// 功能：通过表中偏移 0xb0 处的函数指针转发调用。
// 名称：NET_TCP_Server
// 地址：0x1596c
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NET_TCP_Server() */

void __thiscall spplfctrl::SPPlatformControlImpl::NET_TCP_Server(SPPlatformControlImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00015974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0xb0))();
  return;
}
