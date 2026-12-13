// 功能：CopyObjectResult：执行赋值操作。
// 名称：operator=
// 地址：0x1d4b12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

CopyObjectResult * __thiscall
Aws::S3::Model::CopyObjectResult::operator=(CopyObjectResult *this,AmazonWebServiceResult *param_1)

{
  char cVar1;
  CopyObjectResult CVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  XmlNode aXStack_1ac [8];
  string asStack_1a4 [24];
  allocator aaStack_18c [4];
  undefined4 local_188;
  string asStack_184 [24];
  allocator aaStack_16c [4];
  undefined4 local_168;
  string asStack_164 [24];
  allocator aaStack_14c [4];
  undefined4 local_148;
  string asStack_144 [24];
  allocator aaStack_12c [4];
  undefined4 local_128;
  string asStack_124 [24];
  allocator aaStack_10c [4];
  undefined4 local_108;
  string asStack_104 [24];
  allocator aaStack_ec [4];
  undefined4 local_e8;
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  undefined4 local_c8;
  string asStack_c4 [24];
  allocator aaStack_ac [4];
  undefined4 local_a8;
  string asStack_a4 [24];
  allocator aaStack_8c [4];
  undefined4 local_88;
  string asStack_84 [24];
  allocator aaStack_6c [4];
  undefined4 local_68;
  string asStack_64 [24];
  allocator aaStack_4c [4];
  undefined4 local_48;
  _Rb_tree_const_iterator *local_44;
  _Rb_tree_const_iterator *local_40;
  _Rb_tree_const_iterator *local_3c;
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
    CopyObjectResultDetails::operator=((CopyObjectResultDetails *)(this + 0xb8),aXStack_1ac);
  }
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1a4,"x-amz-expiration",aaStack_18c);
  local_1b0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_1a4);
  local_1c = (_Rb_tree_const_iterator *)&local_1b0;
  std::__cxx11::string::~string(asStack_1a4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18c);
  local_188 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_188);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_1c);
    std::__cxx11::string::operator=((string *)this,(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_184,"x-amz-copy-source-version-id",aaStack_16c);
  local_1b4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_184);
  local_20 = (_Rb_tree_const_iterator *)&local_1b4;
  std::__cxx11::string::~string(asStack_184);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_16c);
  local_168 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_168);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 0x18),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_164,"x-amz-version-id",aaStack_14c);
  local_1b8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_164);
  local_24 = (_Rb_tree_const_iterator *)&local_1b8;
  std::__cxx11::string::~string(asStack_164);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14c);
  local_148 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_148);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    std::__cxx11::string::operator=((string *)(this + 0x30),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_144,"x-amz-server-side-encryption",aaStack_12c);
  local_1bc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_144);
  local_28 = (_Rb_tree_const_iterator *)&local_1bc;
  std::__cxx11::string::~string(asStack_144);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
  local_128 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_128);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    uVar4 = ServerSideEncryptionMapper::GetServerSideEncryptionForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0x48) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_124,"x-amz-server-side-encryption-customer-algorithm",aaStack_10c);
  local_1c0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_124);
  local_2c = (_Rb_tree_const_iterator *)&local_1c0;
  std::__cxx11::string::~string(asStack_124);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
  local_108 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar3 = std::operator!=(local_2c,(_Rb_tree_const_iterator *)&local_108);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_2c);
    std::__cxx11::string::operator=((string *)(this + 0x4c),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_104,"x-amz-server-side-encryption-customer-key-md5",aaStack_ec);
  local_1c4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_104);
  local_30 = (_Rb_tree_const_iterator *)&local_1c4;
  std::__cxx11::string::~string(asStack_104);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_ec);
  local_e8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_30,(_Rb_tree_const_iterator *)&local_e8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_30);
    std::__cxx11::string::operator=((string *)(this + 100),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_e4,"x-amz-server-side-encryption-aws-kms-key-id",aaStack_cc);
  local_1c8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_e4);
  local_34 = (_Rb_tree_const_iterator *)&local_1c8;
  std::__cxx11::string::~string(asStack_e4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
  local_c8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_34,(_Rb_tree_const_iterator *)&local_c8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_34);
    std::__cxx11::string::operator=((string *)(this + 0x7c),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_c4,"x-amz-server-side-encryption-context",aaStack_ac);
  local_1cc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_c4);
  local_38 = (_Rb_tree_const_iterator *)&local_1cc;
  std::__cxx11::string::~string(asStack_c4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_ac);
  local_a8 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_38,(_Rb_tree_const_iterator *)&local_a8);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_38);
    std::__cxx11::string::operator=((string *)(this + 0x94),(string *)(iVar3 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_a4,"x-amz-server-side-encryption-bucket-key-enabled",aaStack_8c);
  local_1d0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_a4);
  local_3c = (_Rb_tree_const_iterator *)&local_1d0;
  std::__cxx11::string::~string(asStack_a4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8c);
  local_88 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_3c,(_Rb_tree_const_iterator *)&local_88);
  if (iVar3 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_3c);
    pcVar5 = (char *)std::__cxx11::string::c_str();
    CVar2 = (CopyObjectResult)Aws::Utils::StringUtils::ConvertToBool(pcVar5);
    this[0xac] = CVar2;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_84,"x-amz-request-charged",aaStack_6c);
  local_1d4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_84);
  local_40 = (_Rb_tree_const_iterator *)&local_1d4;
  std::__cxx11::string::~string(asStack_84);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
  local_68 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_40,(_Rb_tree_const_iterator *)&local_68);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_40);
    uVar4 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar3 + 0x18));
    *(undefined4 *)(this + 0xb0) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_64,"x-amz-request-id",aaStack_4c);
  local_1d8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_64);
  local_44 = (_Rb_tree_const_iterator *)&local_1d8;
  std::__cxx11::string::~string(asStack_64);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  local_48 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar3 = std::operator!=(local_44,(_Rb_tree_const_iterator *)&local_48);
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_44);
    std::__cxx11::string::operator=((string *)(this + 0x160),(string *)(iVar3 + 0x18));
  }
  return this;
}
