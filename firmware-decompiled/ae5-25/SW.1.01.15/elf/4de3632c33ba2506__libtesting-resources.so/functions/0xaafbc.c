// 功能：功能未能确认；可见对 Message::Message、Message::GetString_abi_cxx11_ 的调用。
// 名称：RecordProperty
// 地址：0xaafbc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Test::RecordProperty(std::__cxx11::string const&, int) */

void testing::Test::RecordProperty(string *param_1,int param_2)

{
  char *pcVar1;
  int local_50;
  string *local_4c;
  Message aMStack_48 [4];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  local_50 = param_2;
  local_4c = param_1;
  Message::Message(aMStack_48);
  Message::operator<<(aMStack_48,&local_50);
  Message::GetString_abi_cxx11_();
  pcVar1 = (char *)std::__cxx11::string::c_str();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_44,pcVar1,aaStack_14);
  RecordProperty(local_4c,asStack_44);
  std::__cxx11::string::~string(asStack_44);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::~string(asStack_2c);
  Message::~Message(aMStack_48);
  return;
}
