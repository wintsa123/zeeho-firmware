// 功能：功能未能确认；可见对 GetTimeStruct 的调用。
// 名称：GetMinute
// 地址：0x340be8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::GetMinute(bool) const */

undefined4 Aws::Utils::DateTime::GetMinute(bool param_1)

{
  undefined4 local_30;

  GetTimeStruct(true);
  return local_30;
}
