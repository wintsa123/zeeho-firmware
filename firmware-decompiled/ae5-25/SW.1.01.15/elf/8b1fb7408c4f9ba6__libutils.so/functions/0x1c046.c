// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：name
// 地址：0x1c046
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::StopWatch::name() const */

undefined4 __thiscall android::StopWatch::name(StopWatch *this)

{
  return *(undefined4 *)this;
}
