// 功能：ExeSvcControl::stop：把对象偏移 +8 的标志字节按位或 1，置停止标志。
// 名称：stop
// 地址：0x421e5214
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::stop() */

void __thiscall ExeSvcControl::stop(ExeSvcControl *this)

{
  this[8] = (ExeSvcControl)((byte)this[8] | 1);
  return;
}
