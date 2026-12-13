// 功能：将 param_1 写入 DAT_00688284。
// 名称：SetInitCleanupCurlFlag
// 地址：0x31ea08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::SetInitCleanupCurlFlag(bool) */

void Aws::Http::SetInitCleanupCurlFlag(bool param_1)

{
  DAT_00688284 = param_1;
  return;
}
