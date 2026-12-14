// 功能：调用 std::call_once 执行 TelemetryProvider 的初始化回调（+0x14），保证只运行一次。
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
