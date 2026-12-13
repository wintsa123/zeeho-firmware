// 功能：GetBucketWebsiteResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e81a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketWebsiteResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketWebsiteResult * __thiscall
Aws::S3::Model::GetBucketWebsiteResult::operator=
          (GetBucketWebsiteResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  int iVar2;
  XmlNode aXStack_130 [8];
  char acStack_128 [8];
  XmlNode aXStack_120 [8];
  XmlNode aXStack_118 [8];
  XmlNode aXStack_110 [8];
  undefined4 local_108 [3];
  RoutingRule aRStack_fc [184];
  XmlNode aXStack_44 [8];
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
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_110);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      RedirectAllRequestsTo::operator=((RedirectAllRequestsTo *)this,aXStack_110);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_118);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      IndexDocument::operator=((IndexDocument *)(this + 0x24),aXStack_118);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_120);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      ErrorDocument::operator=((ErrorDocument *)(this + 0x40),aXStack_120);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_128);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_130);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        RoutingRule::RoutingRule(aRStack_fc,aXStack_130);
        std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::
        push_back((vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *
                  )(this + 0x5c),aRStack_fc);
        RoutingRule::~RoutingRule(aRStack_fc);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_44);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_130,aXStack_44);
      }
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"x-amz-request-id",aaStack_24);
  local_108[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_3c);
  local_1c = (_Rb_tree_const_iterator *)local_108;
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  local_20 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_20);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)(this + 0x68),(string *)(iVar2 + 0x18));
  }
  return this;
}
