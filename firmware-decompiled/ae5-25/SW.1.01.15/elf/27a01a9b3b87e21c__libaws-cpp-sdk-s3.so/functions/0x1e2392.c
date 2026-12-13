// 功能：GetBucketAclResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e2392
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketAclResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

GetBucketAclResult * __thiscall
Aws::S3::Model::GetBucketAclResult::operator=
          (GetBucketAclResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  int iVar2;
  XmlNode aXStack_ec [8];
  char acStack_e4 [8];
  XmlNode aXStack_dc [8];
  undefined4 local_d4 [3];
  Grant aGStack_c8 [132];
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
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_dc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Owner::operator=((Owner *)this,aXStack_dc);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_e4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_ec);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Grant::Grant(aGStack_c8,aXStack_ec);
        std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::push_back
                  ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)
                   (this + 0x38),aGStack_c8);
        Grant::~Grant(aGStack_c8);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_44);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_ec,aXStack_44);
      }
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,"x-amz-request-id",aaStack_24);
  local_d4[0] = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::find(local_18,asStack_3c);
  local_1c = (_Rb_tree_const_iterator *)local_d4;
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
    std::__cxx11::string::operator=((string *)(this + 0x44),(string *)(iVar2 + 0x18));
  }
  return this;
}
