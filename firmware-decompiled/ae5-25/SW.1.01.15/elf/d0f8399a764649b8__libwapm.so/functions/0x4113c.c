// 功能：析构 Atomic32Wrapper 对象。
// 名称：~Atomic32Wrapper
// 地址：0x4113c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Atomic32Wrapper::~Atomic32Wrapper() */

Atomic32Wrapper * __thiscall webrtc::Atomic32Wrapper::~Atomic32Wrapper(Atomic32Wrapper *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)this;
  if (puVar1 != (undefined4 *)0x0) {
    if ((void *)*puVar1 != (void *)0x0) {
      free((void *)*puVar1);
    }
    operator_delete(puVar1,8);
  }
  return this;
}
