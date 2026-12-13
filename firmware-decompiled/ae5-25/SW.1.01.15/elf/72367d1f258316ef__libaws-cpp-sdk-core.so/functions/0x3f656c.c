// 功能：功能未能确认。
// 名称：FUN_003f656c
// 地址：0x3f656c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f656c(undefined4 *param_1,HttpStream *param_2)

{
  Aws::Crt::Delete<Aws::Crt::Http::HttpStream>(param_2,(aws_allocator *)*param_1);
  return;
}
