// 功能：构造 gtest 环境变量名：以 "gtest_" 拼接参数名并将全部字符转大写，得到 GTEST_ 形式变量名。
// 名称：FUN_000a4a84
// 地址：0xa4a84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4a84(undefined4 param_1,char *param_2)

{
  Message *this;
  int iVar1;
  char *local_38;
  undefined4 local_34;
  Message aMStack_30 [4];
  string asStack_2c [24];
  Message aMStack_14 [7];
  char local_d;
  int local_c;

  local_38 = param_2;
  local_34 = param_1;
  testing::Message::Message(aMStack_14);
  this = testing::Message::operator<<(aMStack_14,"gtest_");
  testing::Message::operator<<(this,&local_38);
  testing::Message::GetString_abi_cxx11_();
  testing::Message::~Message(aMStack_14);
  testing::Message::Message(aMStack_30);
  local_c = 0;
  while (iVar1 = std::__cxx11::string::length(), local_c != iVar1) {
    iVar1 = std::__cxx11::string::c_str();
    local_d = testing::internal::ToUpper(*(char *)(local_c + iVar1));
    testing::Message::operator<<(aMStack_30,&local_d);
    local_c = local_c + 1;
  }
  testing::Message::GetString_abi_cxx11_();
  testing::Message::~Message(aMStack_30);
  std::__cxx11::string::~string(asStack_2c);
  return local_34;
}
