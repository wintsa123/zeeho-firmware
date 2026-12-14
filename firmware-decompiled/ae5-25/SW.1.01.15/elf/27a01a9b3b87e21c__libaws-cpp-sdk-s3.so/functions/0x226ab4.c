// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::WebsiteConfiguration::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "ErrorDocument"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x226ab4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::WebsiteConfiguration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::WebsiteConfiguration::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_19c [8];
  undefined4 local_194;
  undefined4 local_190;
  string asStack_18c [8];
  string asStack_184 [8];
  string asStack_17c [8];
  string asStack_174 [8];
  stringstream asStack_16c [208];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  string asStack_80 [24];
  allocator aaStack_68 [4];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  XmlNode *local_10;
  vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_16c);
  if (param_1[0x1c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_9c,"ErrorDocument",aaStack_84);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_174);
    std::__cxx11::string::~string(asStack_9c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
    ErrorDocument::AddToNode(param_1);
  }
  if (param_1[0x3c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_80,"IndexDocument",aaStack_68);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_17c);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    IndexDocument::AddToNode(param_1 + 0x20);
  }
  if (param_1[100] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_64,"RedirectAllRequestsTo",aaStack_4c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_184);
    std::__cxx11::string::~string(asStack_64);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
    RedirectAllRequestsTo::AddToNode(param_1 + 0x40);
  }
  if (param_1[0x74] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,"RoutingRules",aaStack_30);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_18c);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    local_c = (vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *)
              (param_1 + 0x68);
    local_190 = std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>
                ::begin(local_c);
    local_194 = std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>
                ::end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_190,(__normal_iterator *)&local_194),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
                              *)&local_190);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_2c,"RoutingRule",aaStack_14);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_19c);
      std::__cxx11::string::~string(asStack_2c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      RoutingRule::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
      ::operator++((__normal_iterator<Aws::S3::Model::RoutingRule_const*,std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>>
                    *)&local_190);
    }
  }
  std::__cxx11::stringstream::~stringstream(asStack_16c);
  return;
}
