// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::ServerSideEncryptionConfiguration::AddToNode、std::__cxx11::stringstream::stringstream、begin、end、allocator，使用字符串 "Rule"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x21fbb0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionConfiguration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::ServerSideEncryptionConfiguration::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_10c [8];
  undefined4 local_104;
  undefined4 local_100;
  stringstream asStack_fc [208];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  XmlNode *local_10;
  vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
  *local_c;

  std::__cxx11::stringstream::stringstream(asStack_fc);
  if (param_1[0xc] != (XmlNode)0x0) {
    local_c = (vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
               *)param_1;
    local_100 = std::
                vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
                ::begin((vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
                         *)param_1);
    local_104 = std::
                vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
                ::end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_100,(__normal_iterator *)&local_104),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
                              *)&local_100);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_2c,"Rule",aaStack_14);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_10c);
      std::__cxx11::string::~string(asStack_2c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      ServerSideEncryptionRule::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
      ::operator++((__normal_iterator<Aws::S3::Model::ServerSideEncryptionRule_const*,std::vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>>
                    *)&local_100);
    }
  }
  std::__cxx11::stringstream::~stringstream(asStack_fc);
  return;
}
