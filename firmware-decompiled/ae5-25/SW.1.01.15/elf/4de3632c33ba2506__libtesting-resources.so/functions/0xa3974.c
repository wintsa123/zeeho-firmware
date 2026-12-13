// 功能：功能未能确认；可见对 std::__cxx11::string::string、string_abi_cxx11_ 的调用。
// 名称：MakeFileName
// 地址：0xa3974
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FilePath::MakeFileName(testing::internal::FilePath const&,
   testing::internal::FilePath const&, int, char const*) */

FilePath *
testing::internal::FilePath::MakeFileName
          (FilePath *param_1,FilePath *param_2,int param_3,char *param_4)

{
  char *pcVar1;
  char *local_f0;
  FilePath *local_ec;
  FilePath *local_e8;
  FilePath *local_e4;
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  internal aiStack_38 [24];
  FilePath aFStack_20 [24];

  local_f0 = param_4;
  local_ec = (FilePath *)param_3;
  local_e8 = param_2;
  local_e4 = param_1;
  std::__cxx11::string::string(asStack_e0);
  if (local_f0 == (char *)0x0) {
    pcVar1 = (char *)string_abi_cxx11_(local_ec);
    std::operator+(asStack_b0,pcVar1);
    std::operator+(asStack_c8,(char *)asStack_b0);
    std::__cxx11::string::operator=(asStack_e0,asStack_c8);
    std::__cxx11::string::~string(asStack_c8);
    std::__cxx11::string::~string(asStack_b0);
  }
  else {
    pcVar1 = (char *)string_abi_cxx11_(local_ec);
    std::operator+(asStack_50,pcVar1);
    StreamableToString<int>(aiStack_38,(int *)&local_f0);
    std::operator+(asStack_68,asStack_50);
    std::operator+(asStack_80,(char *)asStack_68);
    std::operator+(asStack_98,(char *)asStack_80);
    std::__cxx11::string::operator=(asStack_e0,asStack_98);
    std::__cxx11::string::~string(asStack_98);
    std::__cxx11::string::~string(asStack_80);
    std::__cxx11::string::~string(asStack_68);
    std::__cxx11::string::~string((string *)aiStack_38);
    std::__cxx11::string::~string(asStack_50);
  }
  FilePath(aFStack_20,asStack_e0);
  ConcatPaths(local_e4,local_e8,aFStack_20);
  ~FilePath(aFStack_20);
  std::__cxx11::string::~string(asStack_e0);
  return local_e4;
}
