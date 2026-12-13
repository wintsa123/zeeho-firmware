// 功能：功能未能确认；可见对 DataMemoryBarrier、_M_mutate 的调用。
// 名称：_M_leak_hard
// 地址：0x41ccc618
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_leak_hard() */

void __thiscall std::string::_M_leak_hard(string *this)

{
  if (*(int *)this == 0x41d6af20) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if (*(int *)(*(int *)this + -4) < 1) {
    *(undefined4 *)(*(int *)this + -4) = 0xffffffff;
    return;
  }
  _M_mutate(this,0,0,0);
  *(undefined4 *)(*(int *)this + -4) = 0xffffffff;
  return;
}
