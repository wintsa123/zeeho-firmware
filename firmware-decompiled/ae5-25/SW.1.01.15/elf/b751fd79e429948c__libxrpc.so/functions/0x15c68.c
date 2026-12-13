// 功能：析构 TransNotifier 对象。
// 名称：~TransNotifier
// 地址：0x15c68
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* TransNotifier::~TransNotifier() */

TransNotifier * __thiscall TransNotifier::~TransNotifier(TransNotifier *this)

{
  Mutex *this_00;

  this_00 = *(Mutex **)(this + 0xc);
  *(undefined ***)this = &PTR__TransNotifier_00027ed0;
  if (this_00 != (Mutex *)0x0) {
    XOSAL::Mutex::~Mutex(this_00);
    operator_delete(this_00,4);
  }
  return this;
}
