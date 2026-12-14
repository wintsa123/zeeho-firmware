// 功能：BuiltInParameters 的 OverrideEndpoint 实现：用传入值覆盖内置参数中的端点地址并更新对应参数状态。
// 名称：OverrideEndpoint
// 地址：0x383974
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::BuiltInParameters::OverrideEndpoint(std::__cxx11::string const&, Aws::Http::Scheme
   const&) */

void __thiscall
Aws::Endpoint::BuiltInParameters::OverrideEndpoint
          (BuiltInParameters *this,string *param_1,Scheme *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  string asStack_ac [24];
  allocator aaStack_94 [4];
  string asStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  iVar2 = std::__cxx11::string::compare((uint)param_1,0,(char *)0x7);
  if ((iVar2 == 0) ||
     (iVar2 = std::__cxx11::string::compare((uint)param_1,0,(char *)0x8), iVar2 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  pcVar3 = DAT_00671740;
  if (bVar1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,pcVar3,aaStack_94);
    std::__cxx11::string::string(asStack_90,param_1);
    SetStringParameter(this,asStack_ac,asStack_90);
    std::__cxx11::string::~string(asStack_90);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,pcVar3,aaStack_60);
    pcVar3 = (char *)Http::SchemeMapper::ToString(*(undefined4 *)param_2);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,pcVar3,aaStack_14);
    std::operator+(asStack_44,(char *)asStack_2c);
    std::operator+(asStack_5c,asStack_44);
    SetStringParameter(this,asStack_78,asStack_5c);
    std::__cxx11::string::~string(asStack_5c);
    std::__cxx11::string::~string(asStack_44);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  }
  return;
}
