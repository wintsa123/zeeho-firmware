// 功能：ListObjectsV2Result：执行赋值操作。
// 名称：operator=
// 地址：0x1fed2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Result::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListObjectsV2Result * __thiscall
Aws::S3::Model::ListObjectsV2Result::operator=
          (ListObjectsV2Result *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  ListObjectsV2Result LVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  XmlNode aXStack_440 [8];
  XmlNode aXStack_438 [8];
  char acStack_430 [8];
  char acStack_428 [8];
  char acStack_420 [8];
  char acStack_418 [8];
  char acStack_410 [8];
  XmlNode aXStack_408 [8];
  char acStack_400 [8];
  char acStack_3f8 [8];
  char acStack_3f0 [8];
  char acStack_3e8 [8];
  XmlNode aXStack_3e0 [8];
  char acStack_3d8 [8];
  undefined4 local_3d0;
  undefined4 local_3cc [3];
  string asStack_3c0 [24];
  string asStack_3a8 [24];
  string asStack_390 [24];
  Object aOStack_378 [216];
  XmlNode aXStack_2a0 [8];
  string asStack_298 [24];
  string asStack_280 [24];
  string asStack_268 [24];
  string asStack_250 [24];
  string asStack_238 [24];
  string asStack_220 [24];
  string asStack_208 [24];
  string asStack_1f0 [24];
  string asStack_1d8 [24];
  CommonPrefix aCStack_1c0 [28];
  XmlNode aXStack_1a4 [8];
  string asStack_19c [24];
  string asStack_184 [24];
  string asStack_16c [24];
  string asStack_154 [24];
  allocator aaStack_13c [4];
  string asStack_138 [24];
  string asStack_120 [24];
  string asStack_108 [24];
  string asStack_f0 [24];
  string asStack_d8 [24];
  string asStack_c0 [24];
  string asStack_a8 [24];
  string asStack_90 [24];
  string asStack_78 [24];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  undefined4 local_44;
  string asStack_40 [24];
  allocator aaStack_28 [4];
  undefined4 local_24;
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
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3d8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_3a8);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_3c0);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      LVar2 = (ListObjectsV2Result)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      *this = LVar2;
      std::__cxx11::string::~string(asStack_3c0);
      std::__cxx11::string::~string(asStack_3a8);
      std::__cxx11::string::~string(asStack_390);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_3e0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_438,aXStack_3e0);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Object::Object(aOStack_378,aXStack_438);
        std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::push_back
                  ((vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)
                   (this + 4),aOStack_378);
        Object::~Object(aOStack_378);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_2a0);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_438,aXStack_2a0);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3e8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_298);
      std::__cxx11::string::operator=((string *)(this + 0x10),asStack_298);
      std::__cxx11::string::~string(asStack_298);
      std::__cxx11::string::~string(asStack_280);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_268);
      std::__cxx11::string::operator=((string *)(this + 0x28),asStack_268);
      std::__cxx11::string::~string(asStack_268);
      std::__cxx11::string::~string(asStack_250);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_238);
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_238);
      std::__cxx11::string::~string(asStack_238);
      std::__cxx11::string::~string(asStack_220);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_400);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1f0);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_208);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0x58) = uVar4;
      std::__cxx11::string::~string(asStack_208);
      std::__cxx11::string::~string(asStack_1f0);
      std::__cxx11::string::~string(asStack_1d8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_408);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_440,aXStack_408);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        CommonPrefix::CommonPrefix(aCStack_1c0,aXStack_440);
        std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::
        push_back((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>
                   *)(this + 0x5c),aCStack_1c0);
        CommonPrefix::~CommonPrefix(aCStack_1c0);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_1a4);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_440,aXStack_1a4);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_410);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_16c);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_184);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_19c,pcVar3,aaStack_13c);
      uVar4 = EncodingTypeMapper::GetEncodingTypeForName(asStack_19c);
      *(undefined4 *)(this + 0x68) = uVar4;
      std::__cxx11::string::~string(asStack_19c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_13c);
      std::__cxx11::string::~string(asStack_184);
      std::__cxx11::string::~string(asStack_16c);
      std::__cxx11::string::~string(asStack_154);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_418);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_120);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_138);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0x6c) = uVar4;
      std::__cxx11::string::~string(asStack_138);
      std::__cxx11::string::~string(asStack_120);
      std::__cxx11::string::~string(asStack_108);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_420);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_f0);
      std::__cxx11::string::operator=((string *)(this + 0x70),asStack_f0);
      std::__cxx11::string::~string(asStack_f0);
      std::__cxx11::string::~string(asStack_d8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_428);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_c0);
      std::__cxx11::string::operator=((string *)(this + 0x88),asStack_c0);
      std::__cxx11::string::~string(asStack_c0);
      std::__cxx11::string::~string(asStack_a8);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_430);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_90);
      std::__cxx11::string::operator=((string *)(this + 0xa0),asStack_90);
      std::__cxx11::string::~string(asStack_90);
      std::__cxx11::string::~string(asStack_78);
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_60,"x-amz-request-charged",aaStack_48);
  local_3cc[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_60);
  local_1c = (_Rb_tree_const_iterator *)local_3cc;
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  local_44 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_44);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    uVar4 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar5 + 0x18));
    *(undefined4 *)(this + 0xb8) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"x-amz-request-id",aaStack_28);
  local_3d0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_40);
  local_20 = (_Rb_tree_const_iterator *)&local_3d0;
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  local_24 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar5 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_24);
  if (iVar5 != 0) {
    iVar5 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 0xbc),(string *)(iVar5 + 0x18));
  }
  return this;
}
