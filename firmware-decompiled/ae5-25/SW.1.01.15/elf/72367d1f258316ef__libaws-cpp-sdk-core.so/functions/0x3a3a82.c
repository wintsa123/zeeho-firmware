// 功能：功能未能确认。
// 名称：RunShutDown
// 地址：0x3a3a82
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TelemetryProvider::RunShutDown() */

void __thiscall smithy::components::tracing::TelemetryProvider::RunShutDown(TelemetryProvider *this)

{
  std::call_once<std::function<void()>const&>((once_flag *)(this + 8),(function *)(this + 0x24));
  return;
}
