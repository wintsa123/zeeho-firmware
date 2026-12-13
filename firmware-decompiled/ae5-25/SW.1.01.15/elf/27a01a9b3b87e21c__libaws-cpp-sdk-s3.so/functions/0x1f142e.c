// 功能：HeadObjectResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f142e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::HeadObjectResult::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

HeadObjectResult * __thiscall
Aws::S3::Model::HeadObjectResult::operator=(HeadObjectResult *this,AmazonWebServiceResult *param_1)

{
  HeadObjectResult HVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  string *this_00;
  undefined8 uVar5;
  undefined4 local_5d0;
  undefined4 local_5cc;
  undefined4 local_5c8;
  undefined4 local_5c4;
  undefined4 local_5c0;
  undefined4 local_5bc;
  undefined4 local_5b8;
  undefined4 local_5b4;
  undefined4 local_5b0;
  undefined4 local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  undefined4 local_59c;
  undefined4 local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  undefined4 local_580;
  undefined4 local_57c;
  undefined4 local_578;
  undefined4 local_574;
  undefined4 local_570;
  undefined4 local_56c;
  undefined4 local_568;
  undefined4 local_564;
  undefined4 local_560;
  undefined4 local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 local_54c;
  undefined4 local_548;
  undefined4 local_544 [3];
  string asStack_538 [24];
  allocator aaStack_520 [4];
  undefined4 local_51c;
  string asStack_518 [24];
  allocator aaStack_500 [4];
  undefined4 local_4fc;
  string asStack_4f8 [24];
  allocator aaStack_4e0 [4];
  undefined4 local_4dc;
  string asStack_4d8 [24];
  allocator aaStack_4c0 [4];
  undefined4 local_4bc;
  string asStack_4b8 [24];
  allocator aaStack_4a0 [4];
  undefined4 local_49c;
  string asStack_498 [24];
  allocator aaStack_480 [4];
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 uStack_474;
  HeadObjectResult local_470;
  string asStack_468 [24];
  allocator aaStack_450 [4];
  undefined4 local_44c;
  string asStack_448 [24];
  allocator aaStack_430 [4];
  undefined4 local_42c;
  string asStack_428 [24];
  allocator aaStack_410 [4];
  undefined4 local_40c;
  string asStack_408 [24];
  allocator aaStack_3f0 [4];
  undefined4 local_3ec;
  string asStack_3e8 [24];
  allocator aaStack_3d0 [4];
  undefined4 local_3cc;
  string asStack_3c8 [24];
  allocator aaStack_3b0 [4];
  undefined4 local_3ac;
  string asStack_3a8 [24];
  allocator aaStack_390 [4];
  undefined4 local_38c;
  string asStack_388 [24];
  allocator aaStack_370 [4];
  undefined4 local_36c;
  string asStack_368 [24];
  allocator aaStack_350 [4];
  undefined4 local_34c;
  string asStack_348 [24];
  allocator aaStack_330 [4];
  undefined4 local_32c;
  string asStack_328 [24];
  allocator aaStack_310 [4];
  undefined4 local_30c;
  string asStack_308 [24];
  allocator aaStack_2f0 [4];
  undefined4 local_2ec;
  string asStack_2e8 [24];
  allocator aaStack_2d0 [4];
  undefined4 local_2cc;
  string asStack_2c8 [24];
  allocator aaStack_2b0 [4];
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  HeadObjectResult local_2a0;
  string asStack_298 [24];
  allocator aaStack_280 [4];
  undefined4 local_27c;
  string asStack_278 [24];
  allocator aaStack_260 [4];
  undefined4 local_25c;
  string asStack_258 [24];
  string asStack_240 [24];
  allocator aaStack_228 [4];
  undefined4 local_224;
  string asStack_220 [24];
  allocator aaStack_208 [4];
  undefined4 local_204;
  string asStack_200 [24];
  allocator aaStack_1e8 [4];
  undefined4 local_1e4;
  string asStack_1e0 [24];
  allocator aaStack_1c8 [4];
  undefined4 local_1c4;
  string asStack_1c0 [24];
  allocator aaStack_1a8 [4];
  undefined4 local_1a4;
  string asStack_1a0 [24];
  allocator aaStack_188 [4];
  undefined4 local_184;
  string asStack_180 [24];
  allocator aaStack_168 [4];
  undefined4 local_164;
  string asStack_160 [24];
  allocator aaStack_148 [4];
  undefined4 local_144;
  string asStack_140 [24];
  allocator aaStack_128 [4];
  undefined4 local_124;
  string asStack_120 [24];
  allocator aaStack_108 [4];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  HeadObjectResult local_f8;
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  undefined4 local_d4;
  string asStack_d0 [24];
  allocator aaStack_b8 [4];
  undefined4 local_b4;
  int local_b0;
  char *local_ac;
  _Rb_tree_const_iterator *local_a8;
  _Rb_tree_const_iterator *local_a4;
  _Rb_tree_const_iterator *local_a0;
  _Rb_tree_const_iterator *local_9c;
  _Rb_tree_const_iterator *local_98;
  _Rb_tree_const_iterator *local_94;
  _Rb_tree_const_iterator *local_90;
  _Rb_tree_const_iterator *local_8c;
  _Rb_tree_const_iterator *local_88;
  _Rb_tree_const_iterator *local_84;
  _Rb_tree_const_iterator *local_80;
  _Rb_tree_const_iterator *local_7c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_78;
  undefined4 local_74;
  _Rb_tree_const_iterator *local_70;
  _Rb_tree_const_iterator *local_6c;
  _Rb_tree_const_iterator *local_68;
  _Rb_tree_const_iterator *local_64;
  _Rb_tree_const_iterator *local_60;
  _Rb_tree_const_iterator *local_5c;
  _Rb_tree_const_iterator *local_58;
  _Rb_tree_const_iterator *local_54;
  _Rb_tree_const_iterator *local_50;
  _Rb_tree_const_iterator *local_4c;
  _Rb_tree_const_iterator *local_48;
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
  Aws::Utils::Xml::XmlNode::IsNull();
  local_18 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>::
                GetHeaderValueCollection_abi_cxx11_
                          ((AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_538,"x-amz-delete-marker",aaStack_520);
  local_544[0] = std::
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 ::find(local_18,asStack_538);
  local_1c = (_Rb_tree_const_iterator *)local_544;
  std::__cxx11::string::~string(asStack_538);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_520);
  local_51c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_1c,(_Rb_tree_const_iterator *)&local_51c);
  if (iVar2 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_1c);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    HVar1 = (HeadObjectResult)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
    *this = HVar1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_518,"accept-ranges",aaStack_500);
  local_548 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_518);
  local_20 = (_Rb_tree_const_iterator *)&local_548;
  std::__cxx11::string::~string(asStack_518);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_500);
  local_4fc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_20,(_Rb_tree_const_iterator *)&local_4fc);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_20);
    std::__cxx11::string::operator=((string *)(this + 4),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4f8,"x-amz-expiration",aaStack_4e0);
  local_54c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_4f8);
  local_24 = (_Rb_tree_const_iterator *)&local_54c;
  std::__cxx11::string::~string(asStack_4f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4e0);
  local_4dc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_24,(_Rb_tree_const_iterator *)&local_4dc);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_24);
    std::__cxx11::string::operator=((string *)(this + 0x1c),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4d8,"x-amz-restore",aaStack_4c0);
  local_550 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_4d8);
  local_28 = (_Rb_tree_const_iterator *)&local_550;
  std::__cxx11::string::~string(asStack_4d8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4c0);
  local_4bc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_28,(_Rb_tree_const_iterator *)&local_4bc);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_28);
    std::__cxx11::string::operator=((string *)(this + 0x34),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4b8,"x-amz-archive-status",aaStack_4a0);
  local_554 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_4b8);
  local_2c = (_Rb_tree_const_iterator *)&local_554;
  std::__cxx11::string::~string(asStack_4b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4a0);
  local_49c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_2c,(_Rb_tree_const_iterator *)&local_49c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_2c);
    uVar4 = ArchiveStatusMapper::GetArchiveStatusForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x4c) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_498,"last-modified",aaStack_480);
  local_558 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_498);
  local_30 = (_Rb_tree_const_iterator *)&local_558;
  std::__cxx11::string::~string(asStack_498);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_480);
  local_47c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_30,(_Rb_tree_const_iterator *)&local_47c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_30);
    Aws::Utils::DateTime::DateTime((DateTime *)&local_478,iVar2 + 0x18,0);
    *(undefined4 *)(this + 0x50) = local_478;
    *(undefined4 *)(this + 0x54) = uStack_474;
    this[0x58] = local_470;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_468,"content-length",aaStack_450);
  local_55c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_468);
  local_34 = (_Rb_tree_const_iterator *)&local_55c;
  std::__cxx11::string::~string(asStack_468);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_450);
  local_44c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_34,(_Rb_tree_const_iterator *)&local_44c);
  if (iVar2 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_34);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    uVar5 = Aws::Utils::StringUtils::ConvertToInt64(pcVar3);
    *(undefined8 *)(this + 0x60) = uVar5;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_448,"x-amz-checksum-crc32",aaStack_430);
  local_560 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_448);
  local_38 = (_Rb_tree_const_iterator *)&local_560;
  std::__cxx11::string::~string(asStack_448);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_430);
  local_42c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_38,(_Rb_tree_const_iterator *)&local_42c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_38);
    std::__cxx11::string::operator=((string *)(this + 0x68),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_428,"x-amz-checksum-crc32c",aaStack_410);
  local_564 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_428);
  local_3c = (_Rb_tree_const_iterator *)&local_564;
  std::__cxx11::string::~string(asStack_428);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_410);
  local_40c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_3c,(_Rb_tree_const_iterator *)&local_40c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_3c);
    std::__cxx11::string::operator=((string *)(this + 0x80),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_408,"x-amz-checksum-sha1",aaStack_3f0);
  local_568 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_408);
  local_40 = (_Rb_tree_const_iterator *)&local_568;
  std::__cxx11::string::~string(asStack_408);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3f0);
  local_3ec = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_40,(_Rb_tree_const_iterator *)&local_3ec);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_40);
    std::__cxx11::string::operator=((string *)(this + 0x98),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3e8,"x-amz-checksum-sha256",aaStack_3d0);
  local_56c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_3e8);
  local_44 = (_Rb_tree_const_iterator *)&local_56c;
  std::__cxx11::string::~string(asStack_3e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3d0);
  local_3cc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_44,(_Rb_tree_const_iterator *)&local_3cc);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_44);
    std::__cxx11::string::operator=((string *)(this + 0xb0),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c8,"etag",aaStack_3b0);
  local_570 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_3c8);
  local_48 = (_Rb_tree_const_iterator *)&local_570;
  std::__cxx11::string::~string(asStack_3c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_3b0);
  local_3ac = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_48,(_Rb_tree_const_iterator *)&local_3ac);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_48);
    std::__cxx11::string::operator=((string *)(this + 200),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3a8,"x-amz-missing-meta",aaStack_390);
  local_574 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_3a8);
  local_4c = (_Rb_tree_const_iterator *)&local_574;
  std::__cxx11::string::~string(asStack_3a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_390);
  local_38c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_4c,(_Rb_tree_const_iterator *)&local_38c);
  if (iVar2 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_4c);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
    *(undefined4 *)(this + 0xe0) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_388,"x-amz-version-id",aaStack_370);
  local_578 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_388);
  local_50 = (_Rb_tree_const_iterator *)&local_578;
  std::__cxx11::string::~string(asStack_388);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_370);
  local_36c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_50,(_Rb_tree_const_iterator *)&local_36c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_50);
    std::__cxx11::string::operator=((string *)(this + 0xe4),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_368,"cache-control",aaStack_350);
  local_57c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_368);
  local_54 = (_Rb_tree_const_iterator *)&local_57c;
  std::__cxx11::string::~string(asStack_368);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_350);
  local_34c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_54,(_Rb_tree_const_iterator *)&local_34c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_54);
    std::__cxx11::string::operator=((string *)(this + 0xfc),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_348,"content-disposition",aaStack_330);
  local_580 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_348);
  local_58 = (_Rb_tree_const_iterator *)&local_580;
  std::__cxx11::string::~string(asStack_348);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_330);
  local_32c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_58,(_Rb_tree_const_iterator *)&local_32c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_58);
    std::__cxx11::string::operator=((string *)(this + 0x114),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_328,"content-encoding",aaStack_310);
  local_584 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_328);
  local_5c = (_Rb_tree_const_iterator *)&local_584;
  std::__cxx11::string::~string(asStack_328);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_310);
  local_30c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_5c,(_Rb_tree_const_iterator *)&local_30c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_5c);
    std::__cxx11::string::operator=((string *)(this + 300),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_308,"content-language",aaStack_2f0);
  local_588 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_308);
  local_60 = (_Rb_tree_const_iterator *)&local_588;
  std::__cxx11::string::~string(asStack_308);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2f0);
  local_2ec = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_60,(_Rb_tree_const_iterator *)&local_2ec);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_60);
    std::__cxx11::string::operator=((string *)(this + 0x144),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2e8,"content-type",aaStack_2d0);
  local_58c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_2e8);
  local_64 = (_Rb_tree_const_iterator *)&local_58c;
  std::__cxx11::string::~string(asStack_2e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2d0);
  local_2cc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_64,(_Rb_tree_const_iterator *)&local_2cc);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_64);
    std::__cxx11::string::operator=((string *)(this + 0x15c),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c8,"expires",aaStack_2b0);
  local_590 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_2c8);
  local_68 = (_Rb_tree_const_iterator *)&local_590;
  std::__cxx11::string::~string(asStack_2c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2b0);
  local_2ac = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_68,(_Rb_tree_const_iterator *)&local_2ac);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_68);
    Aws::Utils::DateTime::DateTime((DateTime *)&local_2a8,iVar2 + 0x18,0);
    *(undefined4 *)(this + 0x178) = local_2a8;
    *(undefined4 *)(this + 0x17c) = uStack_2a4;
    this[0x180] = local_2a0;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_298,"x-amz-website-redirect-location",aaStack_280);
  local_594 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_298);
  local_6c = (_Rb_tree_const_iterator *)&local_594;
  std::__cxx11::string::~string(asStack_298);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_280);
  local_27c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_6c,(_Rb_tree_const_iterator *)&local_27c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_6c);
    std::__cxx11::string::operator=((string *)(this + 0x188),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_278,"x-amz-server-side-encryption",aaStack_260);
  local_598 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_278);
  local_70 = (_Rb_tree_const_iterator *)&local_598;
  std::__cxx11::string::~string(asStack_278);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_260);
  local_25c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_70,(_Rb_tree_const_iterator *)&local_25c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_70);
    uVar4 = ServerSideEncryptionMapper::GetServerSideEncryptionForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x1a0) = uVar4;
  }
  local_74 = 0xb;
  local_78 = local_18;
  local_5cc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::begin(local_18);
  local_5d0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_78);
  while (iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_5cc,
                                 (_Rb_tree_const_iterator *)&local_5d0), iVar2 != 0) {
    local_ac = (char *)std::
                       _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                       ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                                    *)&local_5cc);
    local_b0 = std::__cxx11::string::find(local_ac,0x3219fc);
    if (local_b0 != -1) {
      std::__cxx11::string::substr((uint)asStack_258,(uint)local_ac);
      this_00 = (string *)
                std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::operator[]((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                              *)(this + 0x1a4),asStack_258);
      std::__cxx11::string::operator=(this_00,(string *)(local_ac + 0x18));
      std::__cxx11::string::~string(asStack_258);
    }
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_5cc);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_240,"x-amz-server-side-encryption-customer-algorithm",aaStack_228);
  local_59c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_240);
  local_7c = (_Rb_tree_const_iterator *)&local_59c;
  std::__cxx11::string::~string(asStack_240);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_228);
  local_224 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_7c,(_Rb_tree_const_iterator *)&local_224);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_7c);
    std::__cxx11::string::operator=((string *)(this + 0x1bc),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_220,"x-amz-server-side-encryption-customer-key-md5",aaStack_208);
  local_5a0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_220);
  local_80 = (_Rb_tree_const_iterator *)&local_5a0;
  std::__cxx11::string::~string(asStack_220);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_208);
  local_204 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_80,(_Rb_tree_const_iterator *)&local_204);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_80);
    std::__cxx11::string::operator=((string *)(this + 0x1d4),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_200,"x-amz-server-side-encryption-aws-kms-key-id",aaStack_1e8);
  local_5a4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_200);
  local_84 = (_Rb_tree_const_iterator *)&local_5a4;
  std::__cxx11::string::~string(asStack_200);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1e8);
  local_1e4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_84,(_Rb_tree_const_iterator *)&local_1e4);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_84);
    std::__cxx11::string::operator=((string *)(this + 0x1ec),(string *)(iVar2 + 0x18));
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string
            (asStack_1e0,"x-amz-server-side-encryption-bucket-key-enabled",aaStack_1c8);
  local_5a8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_1e0);
  local_88 = (_Rb_tree_const_iterator *)&local_5a8;
  std::__cxx11::string::~string(asStack_1e0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c8);
  local_1c4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_88,(_Rb_tree_const_iterator *)&local_1c4);
  if (iVar2 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_88);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    HVar1 = (HeadObjectResult)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
    this[0x204] = HVar1;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1c0,"x-amz-storage-class",aaStack_1a8);
  local_5ac = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_1c0);
  local_8c = (_Rb_tree_const_iterator *)&local_5ac;
  std::__cxx11::string::~string(asStack_1c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1a8);
  local_1a4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_8c,(_Rb_tree_const_iterator *)&local_1a4);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_8c);
    uVar4 = StorageClassMapper::GetStorageClassForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x208) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1a0,"x-amz-request-charged",aaStack_188);
  local_5b0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_1a0);
  local_90 = (_Rb_tree_const_iterator *)&local_5b0;
  std::__cxx11::string::~string(asStack_1a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_188);
  local_184 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_90,(_Rb_tree_const_iterator *)&local_184);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_90);
    uVar4 = RequestChargedMapper::GetRequestChargedForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x20c) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_180,"x-amz-replication-status",aaStack_168);
  local_5b4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_180);
  local_94 = (_Rb_tree_const_iterator *)&local_5b4;
  std::__cxx11::string::~string(asStack_180);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_168);
  local_164 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_94,(_Rb_tree_const_iterator *)&local_164);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_94);
    uVar4 = ReplicationStatusMapper::GetReplicationStatusForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x210) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_160,"x-amz-mp-parts-count",aaStack_148);
  local_5b8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_160);
  local_98 = (_Rb_tree_const_iterator *)&local_5b8;
  std::__cxx11::string::~string(asStack_160);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_148);
  local_144 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_98,(_Rb_tree_const_iterator *)&local_144);
  if (iVar2 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)local_98);
    pcVar3 = (char *)std::__cxx11::string::c_str();
    uVar4 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
    *(undefined4 *)(this + 0x214) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_140,"x-amz-object-lock-mode",aaStack_128);
  local_5bc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_140);
  local_9c = (_Rb_tree_const_iterator *)&local_5bc;
  std::__cxx11::string::~string(asStack_140);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
  local_124 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_9c,(_Rb_tree_const_iterator *)&local_124);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_9c);
    uVar4 = ObjectLockModeMapper::GetObjectLockModeForName((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x218) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_120,"x-amz-object-lock-retain-until-date",aaStack_108);
  local_5c0 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_120);
  local_a0 = (_Rb_tree_const_iterator *)&local_5c0;
  std::__cxx11::string::~string(asStack_120);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
  local_104 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_18);
  iVar2 = std::operator!=(local_a0,(_Rb_tree_const_iterator *)&local_104);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_a0);
    Aws::Utils::DateTime::DateTime((DateTime *)&local_100,iVar2 + 0x18,1);
    *(undefined4 *)(this + 0x220) = local_100;
    *(undefined4 *)(this + 0x224) = uStack_fc;
    this[0x228] = local_f8;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_f0,"x-amz-object-lock-legal-hold",aaStack_d8);
  local_5c4 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_f0);
  local_a4 = (_Rb_tree_const_iterator *)&local_5c4;
  std::__cxx11::string::~string(asStack_f0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
  local_d4 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_a4,(_Rb_tree_const_iterator *)&local_d4);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_a4);
    uVar4 = ObjectLockLegalHoldStatusMapper::GetObjectLockLegalHoldStatusForName
                      ((string *)(iVar2 + 0x18));
    *(undefined4 *)(this + 0x230) = uVar4;
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_d0,"x-amz-request-id",aaStack_b8);
  local_5c8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_18,asStack_d0);
  local_a8 = (_Rb_tree_const_iterator *)&local_5c8;
  std::__cxx11::string::~string(asStack_d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b8);
  local_b4 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::end(local_18);
  iVar2 = std::operator!=(local_a8,(_Rb_tree_const_iterator *)&local_b4);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)local_a8);
    std::__cxx11::string::operator=((string *)(this + 0x234),(string *)(iVar2 + 0x18));
  }
  return this;
}
