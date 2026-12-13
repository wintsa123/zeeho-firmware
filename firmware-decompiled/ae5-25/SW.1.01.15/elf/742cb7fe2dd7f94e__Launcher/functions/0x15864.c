// 功能：构造 SystemStartupPrivate 对象。
// 名称：SystemStartupPrivate
// 地址：0x15864
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SystemStartupPrivate::SystemStartupPrivate() */

SystemStartupPrivate * __thiscall
SystemStartupPrivate::SystemStartupPrivate(SystemStartupPrivate *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
