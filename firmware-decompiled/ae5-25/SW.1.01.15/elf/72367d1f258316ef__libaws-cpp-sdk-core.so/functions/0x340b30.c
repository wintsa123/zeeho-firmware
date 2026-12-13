// 功能：功能未能确认；可见对 GetTimeStruct 的调用。
// 名称：GetYear
// 地址：0x340b30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::DateTime::GetYear(bool) const */

int Aws::Utils::DateTime::GetYear(bool param_1)

{
  int local_20;

  GetTimeStruct(true);
  return local_20 + 0x76c;
}
