// 功能：通过表中偏移 0xbc 处的函数指针转发调用。
// 名称：NET_UDP_50M
// 地址：0x1598a
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

/* spplfctrl::SPPlatformControlImpl::NET_UDP_50M() */

void __thiscall spplfctrl::SPPlatformControlImpl::NET_UDP_50M(SPPlatformControlImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00015992. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0xbc))();
  return;
}
