// 功能：ListBucketInventoryConfigurationsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f9b06
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketInventoryConfigurationsResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListBucketInventoryConfigurationsResult * __thiscall
Aws::S3::Model::ListBucketInventoryConfigurationsResult::operator=
          (ListBucketInventoryConfigurationsResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  ListBucketInventoryConfigurationsResult LVar2;
  char *pcVar3;
  int iVar4;
  XmlNode aXStack_20c [8];
  char acStack_204 [8];
  char acStack_1fc [8];
  XmlNode aXStack_1f4 [8];
  char acStack_1ec [8];
  undefined4 local_1e4 [3];
  string asStack_1d8 [24];
  string asStack_1c0 [24];
  InventoryConfiguration aIStack_1a8 [236];
  XmlNode aXStack_bc [8];
  string asStack_b4 [24];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  undefined4 local_20;
  _Rb_tree_const_iterator *local_1c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  undefined4 local_14;

  local_14 = AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload
                       ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1ec);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1d8);
      std::__cxx11::string::operator=((string *)this,asStack_1d8);
      std::__cxx11::string::~string(asStack_1d8);
      std::__cxx11::string::~string(asStack_1c0);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1f4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_20c,aXStack_1f4);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        InventoryConfiguration::InventoryConfiguration(aIStack_1a8,aXStack_20c);
        std::
        vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
        ::push_back((vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
                     *)(this + 0x18),aIStack_1a8);
        InventoryConfiguration::~InventoryConfiguration(aIStack_1a8);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_bc);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_20c,aXStack_bc);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1fc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_9c);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_b4);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      LVar2 = (ListBucketInventoryConfigurationsResult)
              Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0x24] = LVar2;
      std::__cxx11::string::~string(asStack_b4);
      std::__cxx11::string::~string(asStack_9c);
      std::__cxx11::string::~string(asStack_84);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_204);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_6c);
      std::__cxx11::string::operator=((string *)(this + 0x28),asStack_6c);
      std::__cxx11::string::~string(asStack_6c);
      std::__cxx11::string::~string(asStack_54);
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"x-amz-request-id",aaStack_24);
  local_1e4[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_3c);
  local_1c = (_Rb_tree_const_iterator *)local_1e4;
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  local_20 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar4 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_20);
  if (iVar4 != 0) {
    iVar4 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)(this + 0x40),(string *)(iVar4 + 0x18));
  }
  return this;
}
