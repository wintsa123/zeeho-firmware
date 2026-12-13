// 功能：ListMultipartUploadsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1fb6b2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListMultipartUploadsResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListMultipartUploadsResult * __thiscall
Aws::S3::Model::ListMultipartUploadsResult::operator=
          (ListMultipartUploadsResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  ListMultipartUploadsResult LVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  XmlNode aXStack_428 [8];
  XmlNode aXStack_420 [8];
  char acStack_418 [8];
  XmlNode aXStack_410 [8];
  XmlNode aXStack_408 [8];
  char acStack_400 [8];
  char acStack_3f8 [8];
  char acStack_3f0 [8];
  char acStack_3e8 [8];
  char acStack_3e0 [8];
  char acStack_3d8 [8];
  char acStack_3d0 [8];
  char acStack_3c8 [8];
  char acStack_3c0 [8];
  undefined4 local_3b8;
  undefined4 local_3b4 [3];
  string asStack_3a8 [24];
  string asStack_390 [24];
  string asStack_378 [24];
  string asStack_360 [24];
  string asStack_348 [24];
  string asStack_330 [24];
  string asStack_318 [24];
  string asStack_300 [24];
  string asStack_2e8 [24];
  string asStack_2d0 [24];
  string asStack_2b8 [24];
  string asStack_2a0 [24];
  string asStack_288 [24];
  string asStack_270 [24];
  string asStack_258 [24];
  string asStack_240 [24];
  string asStack_228 [24];
  string asStack_210 [24];
  string asStack_1f8 [24];
  string asStack_1e0 [24];
  MultipartUpload aMStack_1c8 [216];
  XmlNode aXStack_f0 [8];
  CommonPrefix aCStack_e8 [28];
  XmlNode aXStack_cc [8];
  string asStack_c4 [24];
  string asStack_ac [24];
  string asStack_94 [24];
  string asStack_7c [24];
  allocator aaStack_64 [4];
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
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3c0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_3a8);
      std::__cxx11::string::operator=((string *)this,asStack_3a8);
      std::__cxx11::string::~string(asStack_3a8);
      std::__cxx11::string::~string(asStack_390);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3c8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_378);
      std::__cxx11::string::operator=((string *)(this + 0x18),asStack_378);
      std::__cxx11::string::~string(asStack_378);
      std::__cxx11::string::~string(asStack_360);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3d0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_348);
      std::__cxx11::string::operator=((string *)(this + 0x30),asStack_348);
      std::__cxx11::string::~string(asStack_348);
      std::__cxx11::string::~string(asStack_330);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3d8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_318);
      std::__cxx11::string::operator=((string *)(this + 0x48),asStack_318);
      std::__cxx11::string::~string(asStack_318);
      std::__cxx11::string::~string(asStack_300);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3e0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_2e8);
      std::__cxx11::string::operator=((string *)(this + 0x60),asStack_2e8);
      std::__cxx11::string::~string(asStack_2e8);
      std::__cxx11::string::~string(asStack_2d0);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3e8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_2b8);
      std::__cxx11::string::operator=((string *)(this + 0x78),asStack_2b8);
      std::__cxx11::string::~string(asStack_2b8);
      std::__cxx11::string::~string(asStack_2a0);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_288);
      std::__cxx11::string::operator=((string *)(this + 0x90),asStack_288);
      std::__cxx11::string::~string(asStack_288);
      std::__cxx11::string::~string(asStack_270);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_3f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_240);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_258);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0xa8) = uVar4;
      std::__cxx11::string::~string(asStack_258);
      std::__cxx11::string::~string(asStack_240);
      std::__cxx11::string::~string(asStack_228);
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_400);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1f8);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_210);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      LVar2 = (ListMultipartUploadsResult)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      this[0xac] = LVar2;
      std::__cxx11::string::~string(asStack_210);
      std::__cxx11::string::~string(asStack_1f8);
      std::__cxx11::string::~string(asStack_1e0);
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_408);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_420,aXStack_408);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        MultipartUpload::MultipartUpload(aMStack_1c8,aXStack_420);
        std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
        ::push_back((vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>
                     *)(this + 0xb0),aMStack_1c8);
        MultipartUpload::~MultipartUpload(aMStack_1c8);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_f0);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_420,aXStack_f0);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_410);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_428,aXStack_410);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        CommonPrefix::CommonPrefix(aCStack_e8,aXStack_428);
        std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::
        push_back((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>
                   *)(this + 0xbc),aCStack_e8);
        CommonPrefix::~CommonPrefix(aCStack_e8);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_cc);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_428,aXStack_cc);
      }
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_418);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_94);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_ac);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_c4,pcVar3,aaStack_64);
      uVar4 = EncodingTypeMapper::GetEncodingTypeForName(asStack_c4);
      *(undefined4 *)(this + 200) = uVar4;
      std::__cxx11::string::~string(asStack_c4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
      std::__cxx11::string::~string(asStack_ac);
      std::__cxx11::string::~string(asStack_94);
      std::__cxx11::string::~string(asStack_7c);
    }
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_60,"x-amz-request-charged",aaStack_48);
  local_3b4[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_60);
  local_1c = (_Rb_tree_const_iterator *)local_3b4;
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
    *(undefined4 *)(this + 0xcc) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"x-amz-request-id",aaStack_28);
  local_3b8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_40);
  local_20 = (_Rb_tree_const_iterator *)&local_3b8;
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
    std::__cxx11::string::operator=((string *)(this + 0xd0),(string *)(iVar5 + 0x18));
  }
  return this;
}
