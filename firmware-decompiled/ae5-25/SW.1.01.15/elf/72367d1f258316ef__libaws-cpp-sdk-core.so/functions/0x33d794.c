// 功能：char_traits：取得内容长度。
// 名称：length
// 地址：0x33d794
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char>::length(char const*) */

size_t std::char_traits<char>::length(char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  return sVar1;
}
