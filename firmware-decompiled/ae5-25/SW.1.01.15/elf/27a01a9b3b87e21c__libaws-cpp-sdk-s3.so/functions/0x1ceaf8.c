// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::CORSRule::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "ID"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x1ceaf8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CORSRule::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::CORSRule::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_224 [8];
  string asStack_21c [8];
  undefined4 local_214;
  undefined4 local_210;
  string asStack_20c [8];
  undefined4 local_204;
  undefined4 local_200;
  string asStack_1fc [8];
  undefined4 local_1f4;
  undefined4 local_1f0;
  string asStack_1ec [8];
  undefined4 local_1e4;
  undefined4 local_1e0;
  string asStack_1dc [8];
  stringstream asStack_1d4 [8];
  ostream aoStack_1cc [200];
  string asStack_104 [24];
  allocator aaStack_ec [4];
  string asStack_e8 [24];
  allocator aaStack_d0 [4];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  string asStack_b0 [24];
  allocator aaStack_98 [4];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  undefined4 local_28;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_24;
  undefined4 local_20;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_1c;
  undefined4 local_18;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;
  undefined4 local_10;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_1d4);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_104,"ID",aaStack_ec);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1dc);
    std::__cxx11::string::~string(asStack_104);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1dc);
  }
  if (param_1[0x28] != (XmlNode)0x0) {
    local_c = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 0x1c);
    local_1e0 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_c);
    local_1e4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_c)
    ;
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_1e0,(__normal_iterator *)&local_1e4),
          bVar1) {
      local_10 = __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_1e0);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_e8,"AllowedHeader",aaStack_d0);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1ec);
      std::__cxx11::string::~string(asStack_e8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
      Aws::Utils::Xml::XmlNode::SetText(asStack_1ec);
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_1e0);
    }
  }
  if (param_1[0x38] != (XmlNode)0x0) {
    local_14 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 0x2c)
    ;
    local_1f0 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_14);
    local_1f4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_14);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_1f0,(__normal_iterator *)&local_1f4),
          bVar1) {
      local_18 = __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_1f0);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_cc,"AllowedMethod",aaStack_b4);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1fc);
      std::__cxx11::string::~string(asStack_cc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
      Aws::Utils::Xml::XmlNode::SetText(asStack_1fc);
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_1f0);
    }
  }
  if (param_1[0x48] != (XmlNode)0x0) {
    local_1c = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 0x3c)
    ;
    local_200 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_1c);
    local_204 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_1c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_200,(__normal_iterator *)&local_204),
          bVar1) {
      local_20 = __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_200);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_b0,"AllowedOrigin",aaStack_98);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_20c);
      std::__cxx11::string::~string(asStack_b0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
      Aws::Utils::Xml::XmlNode::SetText(asStack_20c);
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_200);
    }
  }
  if (param_1[0x58] != (XmlNode)0x0) {
    local_24 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 0x4c)
    ;
    local_210 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_24);
    local_214 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_24);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_210,(__normal_iterator *)&local_214),
          bVar1) {
      local_28 = __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_210);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_94,"ExposeHeader",aaStack_7c);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_21c);
      std::__cxx11::string::~string(asStack_94);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
      Aws::Utils::Xml::XmlNode::SetText(asStack_21c);
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_210);
    }
  }
  if (param_1[0x60] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"MaxAgeSeconds",aaStack_60);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_224);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    std::ostream::operator<<(aoStack_1cc,*(int *)(param_1 + 0x5c));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_224);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"",aaStack_2c);
    std::__cxx11::stringstream::str((string *)asStack_1d4);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1d4);
  return;
}
