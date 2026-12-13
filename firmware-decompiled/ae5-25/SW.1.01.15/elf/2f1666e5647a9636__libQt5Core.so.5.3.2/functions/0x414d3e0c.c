// 功能：QUnifiedTimer：注册 ProfilerCallback。
// 名称：registerProfilerCallback
// 地址：0x414d3e0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::registerProfilerCallback(void (*)(long long)) */

void __thiscall
QUnifiedTimer::registerProfilerCallback(QUnifiedTimer *this,_func_void_longlong *param_1)

{
  *(_func_void_longlong **)(this + 0x58) = param_1;
  return;
}
