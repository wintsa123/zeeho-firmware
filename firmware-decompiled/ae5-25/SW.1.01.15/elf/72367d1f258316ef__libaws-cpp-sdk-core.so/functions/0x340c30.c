// 功能：功能未能确认；可见对 GetTimeStruct 的调用。
// 名称：IsDST
// 地址：0x340c30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::IsDST(bool) const */

bool Aws::Utils::DateTime::IsDST(bool param_1)

{
  int local_14;

  GetTimeStruct(true);
  return local_14 != 0;
}
