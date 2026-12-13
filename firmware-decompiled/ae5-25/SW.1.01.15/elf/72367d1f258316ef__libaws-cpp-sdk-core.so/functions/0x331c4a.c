// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x48 处的操作。
// 名称：SetExpiration
// 地址：0x331c4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::AWSCredentials::SetExpiration(Aws::Utils::DateTime) */

void Aws::Auth::AWSCredentials::SetExpiration
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x4c) = param_4;
  *(undefined1 *)(param_1 + 0x50) = param_5;
  return;
}
