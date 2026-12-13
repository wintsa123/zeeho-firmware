// 功能：PutLiveChannelRequest：设置 PlayListName。
// 名称：setPlayListName
// 地址：0x2070ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::PutLiveChannelRequest::setPlayListName(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::PutLiveChannelRequest::setPlayListName
          (PutLiveChannelRequest *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  int local_14;

  std::__cxx11::string::operator=((string *)(this + 0xbc),param_1);
  local_14 = std::__cxx11::string::find_last_of((char)this + -0x44,0x2e);
  if (local_14 != -1) {
    std::__cxx11::string::substr((uint)asStack_74,(uint)(this + 0xbc));
    uVar2 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_5c,uVar2);
    bVar1 = std::operator==(asStack_5c,".m3u8");
    std::__cxx11::string::~string(asStack_5c);
    if (bVar1) {
      std::__cxx11::string::string(asStack_8c);
      if (local_14 != 0) {
        std::__cxx11::string::substr((uint)asStack_44,(uint)(this + 0xbc));
        std::__cxx11::string::operator=(asStack_8c,asStack_44);
        std::__cxx11::string::~string(asStack_44);
        std::operator+(asStack_2c,(char *)asStack_8c);
        std::__cxx11::string::operator=((string *)(this + 0xbc),asStack_2c);
        std::__cxx11::string::~string(asStack_2c);
      }
      std::__cxx11::string::~string(asStack_8c);
    }
    std::__cxx11::string::~string(asStack_74);
  }
  return;
}
