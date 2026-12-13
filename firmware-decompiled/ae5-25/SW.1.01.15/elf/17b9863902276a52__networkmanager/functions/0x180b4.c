// 功能：析构 NMServiceNotify 对象。
// 名称：~NMServiceNotify
// 地址：0x180b4
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NMServiceNotify::~NMServiceNotify() */

void __thiscall network::NMServiceNotify::~NMServiceNotify(NMServiceNotify *this)

{
  ~NMServiceNotify(this + *(int *)(*(int *)this + -0xc));
  return;
}
