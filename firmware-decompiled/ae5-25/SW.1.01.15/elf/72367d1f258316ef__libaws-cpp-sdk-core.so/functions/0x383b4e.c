// 功能：BuiltInParameters 的 SetFromClientConfiguration 实现：从 ClientConfiguration 提取区域、端点、代理、TLS 等字段并写入 BuiltInParameters。
// 名称：SetFromClientConfiguration
// 地址：0x383b4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration(Aws::Client::ClientConfiguration
   const&) */

void __thiscall
Aws::Endpoint::BuiltInParameters::SetFromClientConfiguration
          (BuiltInParameters *this,ClientConfiguration *param_1)

{
  bool bVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  ostringstream aoStack_238 [200];
  string asStack_170 [24];
  string asStack_158 [24];
  string asStack_140 [24];
  allocator aaStack_128 [4];
  string asStack_124 [24];
  string asStack_10c [24];
  allocator aaStack_f4 [4];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  string asStack_d4 [24];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  string asStack_a0 [24];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  int *local_18;
  char local_11;

  local_11 = '\0';
  cVar3 = std::__cxx11::string::empty();
  if (cVar3 != '\x01') {
    iVar4 = std::__cxx11::string::rfind((char *)(param_1 + 0x20),(uint)DAT_00671748);
    pcVar2 = DAT_0067174c;
    if (iVar4 == 0) {
      strlen(DAT_00671748);
      std::__cxx11::string::substr((uint)asStack_158,(uint)(param_1 + 0x20));
      pcVar2 = DAT_00671744;
      local_11 = '\x01';
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_140,pcVar2,aaStack_128);
      std::__cxx11::string::string(asStack_124,asStack_158);
      SetStringParameter(this,asStack_140,asStack_124);
      std::__cxx11::string::~string(asStack_124);
      std::__cxx11::string::~string(asStack_140);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
      std::__cxx11::string::~string(asStack_158);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_10c,pcVar2,aaStack_f4);
      iVar4 = StringEndsWith((string *)(param_1 + 0x20),asStack_10c);
      std::__cxx11::string::~string(asStack_10c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_f4);
      pcVar2 = DAT_00671744;
      if (iVar4 == 0) {
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_bc,pcVar2,aaStack_a4);
        std::__cxx11::string::string(asStack_a0,(string *)(param_1 + 0x20));
        SetStringParameter(this,asStack_bc,asStack_a0);
        std::__cxx11::string::~string(asStack_a0);
        std::__cxx11::string::~string(asStack_bc);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
      }
      else {
        std::__cxx11::string::size();
        strlen(DAT_0067174c);
        std::__cxx11::string::substr((uint)asStack_170,(uint)(param_1 + 0x20));
        pcVar2 = DAT_00671744;
        local_11 = '\x01';
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_f0,pcVar2,aaStack_d8);
        std::__cxx11::string::string(asStack_d4,asStack_170);
        SetStringParameter(this,asStack_f0,asStack_d4);
        std::__cxx11::string::~string(asStack_d4);
        std::__cxx11::string::~string(asStack_f0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
        std::__cxx11::string::~string(asStack_170);
      }
    }
  }
  pcVar2 = DAT_00671750;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_88,pcVar2,aaStack_70);
  if ((param_1[0x39] == (ClientConfiguration)0x0) && (local_11 == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  SetBooleanParameter(this,asStack_88,uVar5);
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  pcVar2 = DAT_00671754;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_6c,pcVar2,aaStack_54);
  SetBooleanParameter(this,asStack_6c,param_1[0x38]);
  std::__cxx11::string::~string(asStack_6c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
  cVar3 = std::__cxx11::string::empty();
  if (cVar3 != '\x01') {
    (**(code **)(*(int *)this + 0x14))(this,param_1 + 0x60,param_1 + 0x1c);
    iVar4 = std::__cxx11::string::empty();
    if (iVar4 != 0) {
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 3)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_238);
        std::operator<<((ostream *)aoStack_238,
                        "Endpoint is overridden but region is not set. Region is required my many endpoint rule sets to resolve the endpoint. And it is required to compute an aws signature."
                       );
        (**(code **)(*local_18 + 0x14))(local_18,3,"EndpointBuiltInParameters",aoStack_238);
        std::__cxx11::ostringstream::~ostringstream(aoStack_238);
      }
      pcVar2 = DAT_00671744;
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_50,pcVar2,aaStack_38);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,"region-not-set",aaStack_1c);
      SetStringParameter(this,asStack_50,asStack_34);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      std::__cxx11::string::~string(asStack_50);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    }
  }
  return;
}
