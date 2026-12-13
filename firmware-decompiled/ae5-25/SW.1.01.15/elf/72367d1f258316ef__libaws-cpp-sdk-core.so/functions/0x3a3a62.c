// 功能：功能未能确认。
// 名称：RunInit
// 地址：0x3a3a62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* smithy::components::tracing::TelemetryProvider::RunInit() */

void __thiscall smithy::components::tracing::TelemetryProvider::RunInit(TelemetryProvider *this)

{
  std::call_once<std::function<void()>const&>((once_flag *)(this + 4),(function *)(this + 0x14));
  return;
}
