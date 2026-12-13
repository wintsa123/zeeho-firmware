// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::find 的调用。
// 名称：DetermineFilePath
// 地址：0x348e0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferManager::DetermineFilePath(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) */

TransferManager * __thiscall
Aws::Transfer::TransferManager::DetermineFilePath
          (TransferManager *this,string *param_1,string *param_2,string *param_3)

{
  int iVar1;
  char local_13c [4];
  string asStack_138 [24];
  string asStack_120 [24];
  int local_108;
  int local_104;
  stringstream asStack_f0 [8];
  ostream aoStack_e8 [204];

  std::__cxx11::string::string(asStack_138,param_3);
  iVar1 = std::__cxx11::string::find(asStack_138,(uint)param_2);
  if (iVar1 != -1) {
    std::__cxx11::string::substr((uint)asStack_120,(uint)asStack_138);
    std::__cxx11::string::operator=(asStack_138,asStack_120);
    std::__cxx11::string::_M_dispose();
  }
  local_13c[0] = '/';
  local_13c[1] = '\0';
  Aws::Utils::StringUtils::Replace(asStack_138,local_13c,"/");
  std::__cxx11::string::string((string *)&local_108,param_1);
  Aws::Utils::StringUtils::Replace((string *)&local_108,local_13c,"/");
  std::__cxx11::stringstream::stringstream(asStack_f0);
  std::operator<<(aoStack_e8,(string *)&local_108);
  if ((local_104 != 0) && (*(char *)(local_108 + local_104 + -1) != '/')) {
    std::operator<<(aoStack_e8,'/');
  }
  std::operator<<(aoStack_e8,asStack_138);
  std::__cxx11::stringbuf::str();
  Aws::Utils::StringUtils::Replace((string *)this,"/",local_13c);
  std::__cxx11::stringstream::~stringstream(asStack_f0);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
