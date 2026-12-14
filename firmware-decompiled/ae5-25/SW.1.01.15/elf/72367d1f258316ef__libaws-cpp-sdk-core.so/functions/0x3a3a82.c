// 功能：调用 std::call_once 执行 TelemetryProvider 的关闭回调（+0x24），保证关闭逻辑只运行一次。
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
