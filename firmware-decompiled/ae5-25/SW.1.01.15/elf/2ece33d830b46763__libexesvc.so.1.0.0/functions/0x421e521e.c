// 功能：ExeSvcControl：判断是否为 ResumeMode。
// 名称：isResumeMode
// 地址：0x421e521e
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::isResumeMode() */

uint __thiscall ExeSvcControl::isResumeMode(ExeSvcControl *this)

{
  return ((byte)this[8] & 3) >> 1;
}
