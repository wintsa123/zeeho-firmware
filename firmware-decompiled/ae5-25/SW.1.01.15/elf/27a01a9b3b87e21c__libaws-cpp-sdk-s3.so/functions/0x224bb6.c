// 功能：UploadPartCopyResult：执行赋值操作。
// 名称：operator=
// 地址：0x224bb6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::UploadPartCopyResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

UploadPartCopyResult * __thiscall
Aws::S3::Model::UploadPartCopyResult::operator=
          (UploadPartCopyResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  UploadPartCopyResult UVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  XmlNode aXStack_140 [8];
  string asStack_138 [24];
  allocator aaStack_120 [4];
  undefined4 local_11c;
  string asStack_118 [24];
  allocator aaStack_100 [4];
  undefined4 local_fc;
  string asStack_f8 [24];
  allocator aaStack_e0 [4];
  undefined4 local_dc;
  string asStack_d8 [24];
  allocator aaStack_c0 [4];
  undefined4 local_bc;
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  undefined4 local_9c;
  string asStack_98 [24];
  allocator aaStack_80 [4];
  undefined4 local_7c;
  string asStack_78 [24];
  allocator aaStack_60 [4];
  undefined4 local_5c;
  string asStack_58 [24];
  allocator aaStack_40 [4];
  undefined4 local_3c;
  _Rb_tree_const_iterator *local_38;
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
    CopyPartResult::operator=((CopyPartResult *)(this + 0x18),aXStack_140);
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_138,"x-amz-copy-source-version-id",aaStack_120);
  local_144 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_138);
  local_1c = (_Rb_tree_const_iterator *)&local_144;
  std::__cxx11::string::~string(asStack_138);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
  local_11c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_11c);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)this,(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_118,"x-amz-server-side-encryption",aaStack_100);
  local_148 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_118);
  local_20 = (_Rb_tree_const_iterator *)&local_148;
  std::__cxx11::string::~string(asStack_118);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
  local_fc = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_fc);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    uVar4 = ServerSideEncryptionMapper::GetServerSideEncryptionForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0xc0) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_f8,"x-amz-server-side-encryption-customer-algorithm",aaStack_e0);
  local_14c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_f8);
  local_24 = (_Rb_tree_const_iterator *)&local_14c;
  std::__cxx11::string::~string(asStack_f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
  local_dc = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_dc);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    std::__cxx11::string::operator=((string *)(this + 0xc4),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_d8,"x-amz-server-side-encryption-customer-key-md5",aaStack_c0);
  local_150 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_d8);
  local_28 = (_Rb_tree_const_iterator *)&local_150;
  std::__cxx11::string::~string(asStack_d8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
  local_bc = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_bc);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    std::__cxx11::string::operator=((string *)(this + 0xdc),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_b8,"x-amz-server-side-encryption-aws-kms-key-id",aaStack_a0);
  local_154 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_b8);
  local_2c = (_Rb_tree_const_iterator *)&local_154;
  std::__cxx11::string::~string(asStack_b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  local_9c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_2c,(_Rb_tree_const_iterator *)&local_9c);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_2c);
    std::__cxx11::string::operator=((string *)(this + 0xf4),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_98,"x-amz-server-side-encryption-bucket-key-enabled",aaStack_80);
  local_158 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_98);
  local_30 = (_Rb_tree_const_iterator *)&local_158;
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  local_7c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_30,(_Rb_tree_const_iterator *)&local_7c);
  if (iVar3 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_30);
    pcVar5 = (char *)std::__cxx11::string::c_str();
    UVar2 = (UploadPartCopyResult)Aws::Utils::StringUtils::ConvertToBool(pcVar5);
    this[0x10c] = UVar2;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_78,"x-amz-request-charged",aaStack_60);
  local_15c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_78);
  local_34 = (_Rb_tree_const_iterator *)&local_15c;
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  local_5c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_34,(_Rb_tree_const_iterator *)&local_5c);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_34);
    uVar4 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0x110) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_58,"x-amz-request-id",aaStack_40);
  local_160 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_58);
  local_38 = (_Rb_tree_const_iterator *)&local_160;
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  local_3c = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_38,(_Rb_tree_const_iterator *)&local_3c);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_38);
    std::__cxx11::string::operator=((string *)(this + 0x114),(string *)(iVar3 + 0x18));
  }
  return this;
}
