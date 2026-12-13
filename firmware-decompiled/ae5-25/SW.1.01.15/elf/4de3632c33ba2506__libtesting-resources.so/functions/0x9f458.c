// 功能：功能未能确认。
// 名称：SetAwsResourcePrefix
// 地址：0x9f458
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Testing::SetAwsResourcePrefix(char const*) */

void Aws::Testing::SetAwsResourcePrefix(char *param_1)

{
  if (param_1 == (char *)0x0) {
    std::__cxx11::string::operator=((string *)&DAT_000ef5e0,"");
  }
  else {
    std::__cxx11::string::operator=((string *)&DAT_000ef5e0,param_1);
  }
  return;
}
