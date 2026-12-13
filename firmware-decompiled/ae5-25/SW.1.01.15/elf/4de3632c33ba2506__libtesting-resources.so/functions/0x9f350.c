// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str 的调用。
// 名称：RedirectHomeToTempIfAppropriate
// 地址：0x9f350
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Testing::RedirectHomeToTempIfAppropriate() */

void Aws::Testing::RedirectHomeToTempIfAppropriate(void)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  string asStack_12c [24];
  stringstream asStack_114 [8];
  ostream aoStack_10c [200];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [28];

  std::__cxx11::stringstream::stringstream(asStack_114);
  std::operator<<(aoStack_10c,"/tmp");
  std::__cxx11::stringstream::str();
  pcVar2 = (char *)std::__cxx11::string::c_str();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_12c,pcVar2,aaStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  std::__cxx11::string::~string(asStack_44);
  iVar3 = std::__cxx11::string::size();
  if (iVar3 != 0) {
    iVar3 = std::__cxx11::string::c_str();
    iVar4 = std::__cxx11::string::size();
    if (*(char *)(iVar4 + -1 + iVar3) != '/') {
      bVar1 = true;
      goto LAB_0009f3ec;
    }
  }
  bVar1 = false;
LAB_0009f3ec:
  if (bVar1) {
    std::operator<<(aoStack_10c,'/');
  }
  std::__cxx11::stringstream::str();
  pcVar2 = (char *)std::__cxx11::string::c_str();
  Environment::SetEnv("HOME",pcVar2,1);
  std::__cxx11::string::~string(asStack_28);
  std::__cxx11::string::~string(asStack_12c);
  std::__cxx11::stringstream::~stringstream(asStack_114);
  return;
}
