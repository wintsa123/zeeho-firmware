// 功能：OTAControl：发出 RegDevFailed。
// 名称：emitRegDevFailed
// 地址：0x33780
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::emitRegDevFailed() */

void __thiscall OTAControl::emitRegDevFailed(OTAControl *this)

{
  regDevFailed(this);
  return;
}
