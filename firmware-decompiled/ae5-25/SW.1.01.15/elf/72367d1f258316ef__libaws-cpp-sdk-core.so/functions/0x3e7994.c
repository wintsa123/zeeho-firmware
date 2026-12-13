// 功能：将 param_2 写入 this 偏移 0xc 处的字段。
// 名称：SetShutdownBehavior
// 地址：0x3e7994
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::ApiHandle::SetShutdownBehavior(Aws::Crt::ApiHandleShutdownBehavior) */

void __thiscall Aws::Crt::ApiHandle::SetShutdownBehavior(ApiHandle *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0xc) = param_2;
  return;
}
