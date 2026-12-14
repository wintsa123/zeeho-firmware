// 功能：Client 的 IsEndpointDiscoveryEnabled 实现：读取客户端配置/服务请求中的端点发现开关，返回是否启用端点发现。
// 名称：IsEndpointDiscoveryEnabled
// 地址：0x37efe6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::IsEndpointDiscoveryEnabled(std::__cxx11::string const&, std::__cxx11::string const&)
    */

undefined1 Aws::Client::IsEndpointDiscoveryEnabled(string *param_1,string *param_2)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  string *this;
  ClientConfiguration aCStack_cc [24];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  vector avStack_7c [12];
  string *local_70;
  undefined4 local_6c;
  string asStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  allocator aaStack_34 [4];
  allocator<std::__cxx11::string> aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [3];
  undefined1 local_11;

  local_11 = 1;
  cVar2 = std::__cxx11::string::empty();
  pcVar1 = DAT_0067171c;
  if (cVar2 == '\x01') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b4,pcVar1,aaStack_9c);
    pcVar1 = DAT_00671720;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,pcVar1,aaStack_80);
    pcVar1 = DAT_00671724;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_68,pcVar1,aaStack_38);
    pcVar1 = DAT_00671728;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_50,pcVar1,aaStack_34);
    local_70 = asStack_68;
    local_6c = 2;
    std::allocator<std::__cxx11::string>::allocator(aaStack_30);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
              (avStack_7c,local_70,local_6c,aaStack_30);
    pcVar1 = DAT_00671724;
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,pcVar1,aaStack_14);
    ClientConfiguration::LoadConfigFromEnvOrProfile
              (aCStack_cc,asStack_b4,param_2,asStack_98,avStack_7c,asStack_2c);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)avStack_7c);
    std::allocator<std::__cxx11::string>::~allocator(aaStack_30);
    this = (string *)aaStack_38;
    while (this != asStack_68) {
      this = this + -0x18;
      std::__cxx11::string::~string(this);
    }
    std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    std::__cxx11::string::~string(asStack_b4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
    bVar3 = std::operator==(DAT_00671728,(string *)aCStack_cc);
    if (bVar3) {
      local_11 = 0;
    }
    std::__cxx11::string::~string((string *)aCStack_cc);
  }
  else {
    local_11 = 0;
  }
  return local_11;
}
