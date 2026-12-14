// 功能：实现 _M_convert_from_char：转换、编码或序列化数据；返回处理结果。
// 名称：_M_convert_from_char
// 地址：0x23ec14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::messages<char>::_M_convert_from_char(char*) const */

void std::messages<char>::_M_convert_from_char(char *param_1)

{
  param_1[0] = -0x6c;
  param_1[1] = '[';
  param_1[2] = '7';
  param_1[3] = '\0';
  return;
}
