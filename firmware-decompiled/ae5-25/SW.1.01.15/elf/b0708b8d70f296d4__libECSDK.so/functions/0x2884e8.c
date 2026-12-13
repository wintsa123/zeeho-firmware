// 功能：功能未能确认；可见对 DataMemoryBarrier、_M_mutate 的调用。
// 名称：_M_leak_hard
// 地址：0x2884e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::_M_leak_hard() */

void __thiscall std::string::_M_leak_hard(string *this)

{
  if (*(int *)this != 0x375b94) {
    DataMemoryBarrier(0x1b);
    if (*(int *)(*(int *)this + -4) < 1) {
      *(undefined4 *)(*(int *)this + -4) = 0xffffffff;
    }
    else {
      _M_mutate(this,0,0,0);
      *(undefined4 *)(*(int *)this + -4) = 0xffffffff;
    }
  }
  return;
}
