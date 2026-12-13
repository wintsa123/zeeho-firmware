// 功能：功能未能确认；可见对 GetTimeStruct 的调用。
// 名称：GetMonth
// 地址：0x340b58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::GetMonth(bool) const */

undefined4 Aws::Utils::DateTime::GetMonth(bool param_1)

{
  undefined4 local_24;

  GetTimeStruct(true);
  return local_24;
}
