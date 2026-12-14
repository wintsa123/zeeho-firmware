// 功能：StringStreamToString：把 stringstream 内容转成 std::string，并把 NUL 字节转义为两个字符 "\0"。
// 名称：StringStreamToString
// 地址：0xaa4e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StringStreamToString(std::__cxx11::stringstream*) */

stringstream * testing::internal::StringStreamToString(stringstream *param_1)

{
  int iVar1;
  string asStack_30 [24];
  char *local_18;
  char *local_14;
  string *local_10;
  char *local_c;

  std::__cxx11::stringstream::str();
  local_10 = asStack_30;
  local_14 = (char *)std::__cxx11::string::c_str();
  iVar1 = std::__cxx11::string::length();
  local_18 = local_14 + iVar1;
  std::__cxx11::string::string((string *)param_1);
  std::__cxx11::string::reserve((uint)param_1);
  for (local_c = local_14; local_c != local_18; local_c = local_c + 1) {
    if (*local_c == '\0') {
      std::__cxx11::string::operator+=((string *)param_1,"\\0");
    }
    else {
      std::__cxx11::string::operator+=((string *)param_1,*local_c);
    }
  }
  std::__cxx11::string::~string(asStack_30);
  return param_1;
}
