// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Utils::Json::JsonValue>
// 地址：0x2e6d0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

JsonValue * std::forward<Aws::Utils::Json::JsonValue>(type *param_1)

{
  JsonValue *pJVar1;

  pJVar1 = forward<Aws::Utils::Json::JsonValue>(param_1);
  return pJVar1;
}
