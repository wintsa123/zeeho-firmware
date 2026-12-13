// 功能：功能未能确认。
// 名称：SetBoolSerialization
// 地址：0x38662c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUtil::SetBoolSerialization(char const*, char const*) */

void Aws::External::tinyxml2::XMLUtil::SetBoolSerialization(char *param_1,char *param_2)

{
  if (param_1 == (char *)0x0) {
    param_1 = DAT_00671764;
  }
  writeBoolTrue = param_1;
  if (param_2 == (char *)0x0) {
    param_2 = DAT_00671768;
  }
  writeBoolFalse = param_2;
  return;
}
