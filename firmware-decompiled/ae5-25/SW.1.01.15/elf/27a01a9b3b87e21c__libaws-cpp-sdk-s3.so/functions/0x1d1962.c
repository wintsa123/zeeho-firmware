// 功能：CompleteMultipartUploadResult：执行赋值操作。
// 名称：operator=
// 地址：0x1d1962
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompleteMultipartUploadResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

CompleteMultipartUploadResult * __thiscall
Aws::S3::Model::CompleteMultipartUploadResult::operator=
          (CompleteMultipartUploadResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  CompleteMultipartUploadResult CVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char acStack_2f8 [8];
  char acStack_2f0 [8];
  char acStack_2e8 [8];
  char acStack_2e0 [8];
  char acStack_2d8 [8];
  char acStack_2d0 [8];
  char acStack_2c8 [8];
  char acStack_2c0 [8];
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0 [3];
  string asStack_294 [24];
  string asStack_27c [24];
  string asStack_264 [24];
  string asStack_24c [24];
  string asStack_234 [24];
  string asStack_21c [24];
  string asStack_204 [24];
  string asStack_1ec [24];
  string asStack_1d4 [24];
  string asStack_1bc [24];
  string asStack_1a4 [24];
  string asStack_18c [24];
  string asStack_174 [24];
  string asStack_15c [24];
  string asStack_144 [24];
  string asStack_12c [24];
  string asStack_114 [24];
  allocator aaStack_fc [4];
  undefined4 local_f8;
  string asStack_f4 [24];
  allocator aaStack_dc [4];
  undefined4 local_d8;
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  undefined4 local_b8;
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  undefined4 local_98;
  string asStack_94 [24];
  allocator aaStack_7c [4];
  undefined4 local_78;
  string asStack_74 [24];
  allocator aaStack_5c [4];
  undefined4 local_58;
  string asStack_54 [24];
  allocator aaStack_3c [4];
  undefined4 local_38;
  _Rb_tree_const_iterator *local_34;
  _Rb_tree_const_iterator *local_30;
  _Rb_tree_const_iterator *local_2c;
  _Rb_tree_const_iterator *local_28;
  _Rb_tree_const_iterator *local_24;
  _Rb_tree_const_iterator *local_20;
  _Rb_tree_const_iterator *local_1c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_18;
  undefined4 local_14;

  local_14 = AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::GetPayload
                       ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_2c0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_294);
      std::__cxx11::string::operator=((string *)this,asStack_294);
      std::__cxx11::string::~string(asStack_294);
      std::__cxx11::string::~string(asStack_27c);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_2c8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_264);
      std::__cxx11::string::operator=((string *)(this + 0x18),asStack_264);
      std::__cxx11::string::~string(asStack_264);
      std::__cxx11::string::~string(asStack_24c);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_2d0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_234);
      std::__cxx11::string::operator=((string *)(this + 0x30),asStack_234);
      std::__cxx11::string::~string(asStack_234);
      std::__cxx11::string::~string(asStack_21c);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_2d8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_204);
      std::__cxx11::string::operator=((string *)(this + 0x60),asStack_204);
      std::__cxx11::string::~string(asStack_204);
      std::__cxx11::string::~string(asStack_1ec);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_2e0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1d4);
      std::__cxx11::string::operator=((string *)(this + 0x78),asStack_1d4);
      std::__cxx11::string::~string(asStack_1d4);
      std::__cxx11::string::~string(asStack_1bc);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_2e8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1a4);
      std::__cxx11::string::operator=((string *)(this + 0x90),asStack_1a4);
      std::__cxx11::string::~string(asStack_1a4);
      std::__cxx11::string::~string(asStack_18c);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_2f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_174);
      std::__cxx11::string::operator=((string *)(this + 0xa8),asStack_174);
      std::__cxx11::string::~string(asStack_174);
      std::__cxx11::string::~string(asStack_15c);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_2f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_144);
      std::__cxx11::string::operator=((string *)(this + 0xc0),asStack_144);
      std::__cxx11::string::~string(asStack_144);
      std::__cxx11::string::~string(asStack_12c);
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_114,"x-amz-expiration",aaStack_fc);
  local_2a0[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_114);
  local_1c = (_Rb_tree_const_iterator *)local_2a0;
  std::__cxx11::string::~string(asStack_114);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
  local_f8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_f8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)(this + 0x48),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_f4,"x-amz-server-side-encryption",aaStack_dc);
  local_2a4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_f4);
  local_20 = (_Rb_tree_const_iterator *)&local_2a4;
  std::__cxx11::string::~string(asStack_f4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_dc);
  local_d8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_d8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    uVar4 = ServerSideEncryptionMapper::GetServerSideEncryptionForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0xd8) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d4,"x-amz-version-id",aaStack_bc);
  local_2a8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_d4);
  local_24 = (_Rb_tree_const_iterator *)&local_2a8;
  std::__cxx11::string::~string(asStack_d4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
  local_b8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_b8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    std::__cxx11::string::operator=((string *)(this + 0xdc),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b4,"x-amz-server-side-encryption-aws-kms-key-id",aaStack_9c);
  local_2ac = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_b4);
  local_28 = (_Rb_tree_const_iterator *)&local_2ac;
  std::__cxx11::string::~string(asStack_b4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
  local_98 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_98);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    std::__cxx11::string::operator=((string *)(this + 0xf4),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_94,"x-amz-server-side-encryption-bucket-key-enabled",aaStack_7c);
  local_2b0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_94);
  local_2c = (_Rb_tree_const_iterator *)&local_2b0;
  std::__cxx11::string::~string(asStack_94);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
  local_78 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_2c,(_Rb_tree_const_iterator *)&local_78);
  if (iVar3 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_2c);
    pcVar5 = (char *)std::__cxx11::string::c_str();
    CVar2 = (CompleteMultipartUploadResult)Aws::Utils::StringUtils::ConvertToBool(pcVar5);
    this[0x10c] = CVar2;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_74,"x-amz-request-charged",aaStack_5c);
  local_2b4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_74);
  local_30 = (_Rb_tree_const_iterator *)&local_2b4;
  std::__cxx11::string::~string(asStack_74);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
  local_58 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_30,(_Rb_tree_const_iterator *)&local_58);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_30);
    uVar4 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0x110) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_54,"x-amz-request-id",aaStack_3c);
  local_2b8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_54);
  local_34 = (_Rb_tree_const_iterator *)&local_2b8;
  std::__cxx11::string::~string(asStack_54);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
  local_38 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_34,(_Rb_tree_const_iterator *)&local_38);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_34);
    std::__cxx11::string::operator=((string *)(this + 0x114),(string *)(iVar3 + 0x18));
  }
  return this;
}
