// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、Utils::StringUtils::ToLower_abi_cxx11_ 的调用。
// 名称：AddChecksumToRequest
// 地址：0x399334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::AddChecksumToRequest(std::shared_ptr<Aws::Http::HttpRequest> const&,
   Aws::AmazonWebServiceRequest const&) const */

void __thiscall
Aws::Client::AWSClient::AddChecksumToRequest
          (AWSClient *this,shared_ptr *param_1,AmazonWebServiceRequest *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  bool bVar6;
  char *pcVar7;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *pmVar8;
  int iVar9;
  string *psVar10;
  int *piVar11;
  HttpRequest *pHVar12;
  ostream *poVar13;
  code *pcVar14;
  ostringstream aoStack_410 [200];
  shared_ptr asStack_348 [8];
  shared_ptr asStack_340 [8];
  shared_ptr asStack_338 [8];
  shared_ptr asStack_330 [8];
  undefined4 local_328;
  undefined4 local_324;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_320 [12];
  Aws aAStack_314 [8];
  undefined4 local_30c;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_308 [24];
  string asStack_2f0 [24];
  undefined4 local_2d8;
  StringUtils aSStack_2d4 [24];
  string asStack_2bc [24];
  __shared_ptr a_Stack_2a4 [8];
  __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_29c [8];
  string asStack_294 [24];
  allocator aaStack_27c [4];
  undefined4 local_278;
  __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_274 [8];
  __shared_ptr a_Stack_26c [8];
  undefined4 local_264;
  __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_260 [8];
  string asStack_258 [24];
  allocator aaStack_240 [4];
  undefined4 local_23c;
  __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_238 [8];
  undefined4 local_230;
  shared_ptr<Aws::Utils::Crypto::Hash> asStack_22c [8];
  shared_ptr<Aws::Utils::Crypto::Hash> asStack_224 [8];
  shared_ptr asStack_21c [8];
  Array aAStack_214 [24];
  iostream aiStack_1fc [12];
  AmazonWebServiceRequest aAStack_1f0 [8];
  shared_ptr<Aws::Utils::Crypto::Hash> asStack_1e8 [8];
  shared_ptr asStack_1e0 [8];
  Array aAStack_1d8 [24];
  iostream aiStack_1c0 [12];
  AmazonWebServiceRequest aAStack_1b4 [8];
  shared_ptr<Aws::Utils::Crypto::Hash> asStack_1ac [8];
  shared_ptr asStack_1a4 [8];
  Array aAStack_19c [24];
  iostream aiStack_184 [12];
  AmazonWebServiceRequest aAStack_178 [8];
  shared_ptr<Aws::Utils::Crypto::Hash> asStack_170 [8];
  shared_ptr asStack_168 [8];
  Array aAStack_160 [24];
  iostream aiStack_148 [12];
  AmazonWebServiceRequest aAStack_13c [8];
  undefined4 local_134;
  string asStack_130 [24];
  allocator aaStack_118 [4];
  undefined4 local_114;
  Array aAStack_110 [24];
  iostream aiStack_f8 [12];
  AmazonWebServiceRequest aAStack_ec [8];
  StringUtils aSStack_e4 [24];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  shared_ptr<Aws::Utils::Crypto::Hash> asStack_b0 [8];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  shared_ptr<Aws::Utils::Crypto::Hash> asStack_8c [8];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  shared_ptr<Aws::Utils::Crypto::Hash> asStack_68 [8];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  shared_ptr<Aws::Utils::Crypto::Hash> asStack_44 [8];
  int *local_3c;
  undefined4 local_38;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_34;
  int *local_30;
  char local_29;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_28;
  char local_21;

  (**(code **)(*(int *)param_2 + 0x78))(asStack_2bc,param_2);
  pcVar7 = (char *)std::__cxx11::string::c_str();
  Utils::StringUtils::ToLower_abi_cxx11_(aSStack_2d4,pcVar7);
  std::__cxx11::string::~string(asStack_2bc);
  (**(code **)(*(int *)param_2 + 0x84))(a_Stack_2a4,param_2);
  bVar3 = std::__shared_ptr::operator_cast_to_bool(a_Stack_2a4);
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr
            ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)a_Stack_2a4);
  if (bVar3) {
    (**(code **)(*(int *)param_2 + 0x84))(a_Stack_29c,param_2);
    pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_29c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_294,"overrideChecksum",aaStack_27c);
    local_2d8 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::find(pmVar8,asStack_294);
    std::__cxx11::string::~string(asStack_294);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_27c);
    std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr
              ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)a_Stack_29c);
    (**(code **)(*(int *)param_2 + 0x84))(a_Stack_274,param_2);
    pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_274);
    local_278 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(pmVar8);
    iVar9 = std::operator!=((_Rb_tree_iterator *)&local_2d8,(_Rb_tree_iterator *)&local_278);
    std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr
              ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)a_Stack_274);
    if (iVar9 != 0) {
      iVar9 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
              operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_2d8);
      std::__cxx11::string::operator=((string *)aSStack_2d4,(string *)(iVar9 + 0x18));
    }
  }
  bVar2 = false;
  bVar6 = false;
  bVar1 = false;
  bVar3 = false;
  (**(code **)(*(int *)param_2 + 0x84))(a_Stack_26c,param_2);
  bVar4 = std::__shared_ptr::operator_cast_to_bool(a_Stack_26c);
  if (bVar4) {
    (**(code **)(*(int *)param_2 + 0x84))(a_Stack_260,param_2);
    bVar2 = true;
    pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_260);
    std::allocator<char>::allocator();
    bVar6 = true;
    std::__cxx11::string::string(asStack_258,"overrideChecksumDisable",aaStack_240);
    bVar1 = true;
    local_264 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::find(pmVar8,asStack_258);
    (**(code **)(*(int *)param_2 + 0x84))(a_Stack_238,param_2);
    bVar3 = true;
    pmVar8 = (map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)std::
                __shared_ptr_access<Aws::Http::ServiceSpecificParameters,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_238);
    local_23c = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(pmVar8);
    iVar9 = std::operator!=((_Rb_tree_iterator *)&local_264,(_Rb_tree_iterator *)&local_23c);
    if (iVar9 == 0) goto LAB_00399574;
    local_21 = '\x01';
  }
  else {
LAB_00399574:
    local_21 = '\0';
  }
  if (bVar3) {
    std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr
              ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)a_Stack_238);
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_258);
  }
  if (bVar6) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
  }
  if (bVar2) {
    std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr
              ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)a_Stack_260);
  }
  std::shared_ptr<Aws::Http::ServiceSpecificParameters>::~shared_ptr
            ((shared_ptr<Aws::Http::ServiceSpecificParameters> *)a_Stack_26c);
  cVar5 = std::__cxx11::string::empty();
  if ((cVar5 == '\x01') || (local_21 == '\x01')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (!bVar3) goto LAB_00399cda;
  std::operator+((char *)asStack_2f0,(string *)"x-amz-checksum-");
  (**(code **)(*(int *)param_2 + 0xc))(amStack_308,param_2);
  local_28 = amStack_308;
  local_30c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(local_28,asStack_2f0);
  local_230 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_28);
  local_29 = std::operator!=((_Rb_tree_const_iterator *)&local_30c,
                             (_Rb_tree_const_iterator *)&local_230);
  iVar9 = (**(code **)(*(int *)param_2 + 0x20))(param_2);
  if ((iVar9 == 0) || (local_29 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (bVar3) {
    iVar9 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_30c);
    MakeShared<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
              (aAStack_314,"AWSClient",(string *)(iVar9 + 0x18));
    psVar10 = (string *)
              std::
              __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)param_1);
    std::shared_ptr<Aws::Utils::Crypto::Hash>::
    shared_ptr<Aws::Utils::Crypto::PrecalculatedHash,void>(asStack_22c,(shared_ptr *)aAStack_314);
    Http::HttpRequest::SetRequestHash(psVar10,(shared_ptr *)aSStack_2d4);
    std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr(asStack_22c);
    std::shared_ptr<Aws::Utils::Crypto::PrecalculatedHash>::~shared_ptr
              ((shared_ptr<Aws::Utils::Crypto::PrecalculatedHash> *)aAStack_314);
  }
  else if (local_29 == '\0') {
    bVar3 = std::operator==((string *)aSStack_2d4,"crc32");
    if (bVar3) {
      iVar9 = (**(code **)(*(int *)param_2 + 0x20))(param_2);
      if (iVar9 == 0) {
        piVar11 = (int *)std::
                         __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)param_1);
        pcVar14 = *(code **)(*piVar11 + 0x14);
        GetBodyStream(aAStack_1f0);
        std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator*
                  ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                   aAStack_1f0);
        Utils::HashingUtils::CalculateCRC32(aiStack_1fc);
        Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_214);
        (*pcVar14)(piVar11,asStack_2f0,aAStack_214);
        std::__cxx11::string::~string((string *)aAStack_214);
        Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aiStack_1fc);
        std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)aAStack_1f0);
      }
      else {
        psVar10 = (string *)
                  std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_1);
        MakeShared<Aws::Utils::Crypto::CRC32>((char *)asStack_21c);
        std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::CRC32,void>
                  (asStack_224,asStack_21c);
        Http::HttpRequest::SetRequestHash(psVar10,(shared_ptr *)aSStack_2d4);
        std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr(asStack_224);
        std::shared_ptr<Aws::Utils::Crypto::CRC32>::~shared_ptr
                  ((shared_ptr<Aws::Utils::Crypto::CRC32> *)asStack_21c);
      }
    }
    else {
      bVar3 = std::operator==((string *)aSStack_2d4,"crc32c");
      if (bVar3) {
        iVar9 = (**(code **)(*(int *)param_2 + 0x20))(param_2);
        if (iVar9 == 0) {
          piVar11 = (int *)std::
                           __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)param_1);
          pcVar14 = *(code **)(*piVar11 + 0x14);
          GetBodyStream(aAStack_1b4);
          std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::operator*
                    ((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                     aAStack_1b4);
          Utils::HashingUtils::CalculateCRC32C(aiStack_1c0);
          Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_1d8);
          (*pcVar14)(piVar11,asStack_2f0,aAStack_1d8);
          std::__cxx11::string::~string((string *)aAStack_1d8);
          Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aiStack_1c0);
          std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)aAStack_1b4);
        }
        else {
          psVar10 = (string *)
                    std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_1);
          MakeShared<Aws::Utils::Crypto::CRC32C>((char *)asStack_1e0);
          std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::CRC32C,void>
                    (asStack_1e8,asStack_1e0);
          Http::HttpRequest::SetRequestHash(psVar10,(shared_ptr *)aSStack_2d4);
          std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr(asStack_1e8);
          std::shared_ptr<Aws::Utils::Crypto::CRC32C>::~shared_ptr
                    ((shared_ptr<Aws::Utils::Crypto::CRC32C> *)asStack_1e0);
        }
      }
      else {
        bVar3 = std::operator==((string *)aSStack_2d4,"sha256");
        if (bVar3) {
          iVar9 = (**(code **)(*(int *)param_2 + 0x20))(param_2);
          if (iVar9 == 0) {
            piVar11 = (int *)std::
                             __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                             ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                           *)param_1);
            pcVar14 = *(code **)(*piVar11 + 0x14);
            GetBodyStream(aAStack_178);
            std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *)
                      aAStack_178);
            Utils::HashingUtils::CalculateSHA256(aiStack_184);
            Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_19c);
            (*pcVar14)(piVar11,asStack_2f0,aAStack_19c);
            std::__cxx11::string::~string((string *)aAStack_19c);
            Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aiStack_184);
            std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)aAStack_178);
          }
          else {
            psVar10 = (string *)
                      std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_1);
            MakeShared<Aws::Utils::Crypto::Sha256>((char *)asStack_1a4);
            std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::Sha256,void>
                      (asStack_1ac,asStack_1a4);
            Http::HttpRequest::SetRequestHash(psVar10,(shared_ptr *)aSStack_2d4);
            std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr(asStack_1ac);
            std::shared_ptr<Aws::Utils::Crypto::Sha256>::~shared_ptr
                      ((shared_ptr<Aws::Utils::Crypto::Sha256> *)asStack_1a4);
          }
        }
        else {
          bVar3 = std::operator==((string *)aSStack_2d4,"sha1");
          if (bVar3) {
            iVar9 = (**(code **)(*(int *)param_2 + 0x20))(param_2);
            if (iVar9 == 0) {
              piVar11 = (int *)std::
                               __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                             *)param_1);
              pcVar14 = *(code **)(*piVar11 + 0x14);
              GetBodyStream(aAStack_13c);
              std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *
                        )aAStack_13c);
              Utils::HashingUtils::CalculateSHA1(aiStack_148);
              Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_160);
              (*pcVar14)(piVar11,asStack_2f0,aAStack_160);
              std::__cxx11::string::~string((string *)aAStack_160);
              Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aiStack_148);
              std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)aAStack_13c);
            }
            else {
              psVar10 = (string *)
                        std::
                        __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)param_1);
              MakeShared<Aws::Utils::Crypto::Sha1>((char *)asStack_168);
              std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::Sha1,void>
                        (asStack_170,asStack_168);
              Http::HttpRequest::SetRequestHash(psVar10,(shared_ptr *)aSStack_2d4);
              std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr(asStack_170);
              std::shared_ptr<Aws::Utils::Crypto::Sha1>::~shared_ptr
                        ((shared_ptr<Aws::Utils::Crypto::Sha1> *)asStack_168);
            }
          }
          else {
            bVar1 = false;
            bVar3 = false;
            bVar6 = std::operator==((string *)aSStack_2d4,"md5");
            if (bVar6) {
              std::allocator<char>::allocator();
              bVar1 = true;
              std::__cxx11::string::string(asStack_130,"content-md5",aaStack_118);
              bVar3 = true;
              local_134 = std::
                          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          ::find(local_28,asStack_130);
              local_114 = std::
                          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                          ::end(local_28);
              iVar9 = std::operator==((_Rb_tree_const_iterator *)&local_134,
                                      (_Rb_tree_const_iterator *)&local_114);
              if (iVar9 == 0) goto LAB_00399b94;
              bVar6 = true;
            }
            else {
LAB_00399b94:
              bVar6 = false;
            }
            if (bVar3) {
              std::__cxx11::string::~string(asStack_130);
            }
            if (bVar1) {
              std::allocator<char>::~allocator((allocator<char> *)aaStack_118);
            }
            if (bVar6) {
              piVar11 = (int *)std::
                               __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                               ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                             *)param_1);
              pcVar14 = *(code **)(*piVar11 + 0x10);
              GetBodyStream(aAStack_ec);
              std::__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator*((__shared_ptr_access<std::iostream,(__gnu_cxx::_Lock_policy)2,false,false> *
                        )aAStack_ec);
              Utils::HashingUtils::CalculateMD5(aiStack_f8);
              Utils::HashingUtils::Base64Encode_abi_cxx11_(aAStack_110);
              (*pcVar14)(piVar11,"content-md5",aAStack_110);
              std::__cxx11::string::~string((string *)aAStack_110);
              Utils::Array<unsigned_char>::~Array((Array<unsigned_char> *)aiStack_f8);
              std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)aAStack_ec);
            }
            else {
              local_30 = (int *)Utils::Logging::GetLogSystem();
              if ((local_30 == (int *)0x0) ||
                 (iVar9 = (**(code **)(*local_30 + 8))(local_30), iVar9 < 3)) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
              if (bVar3) {
                std::__cxx11::ostringstream::ostringstream(aoStack_410);
                poVar13 = std::operator<<((ostream *)aoStack_410,"Checksum algorithm: ");
                poVar13 = std::operator<<(poVar13,(string *)aSStack_2d4);
                std::operator<<(poVar13,"is not supported by SDK.");
                (**(code **)(*local_30 + 0x14))(local_30,3,"AWSClient",aoStack_410);
                std::__cxx11::ostringstream::~ostringstream(aoStack_410);
              }
            }
          }
        }
      }
    }
  }
  else {
    piVar11 = (int *)std::
                     __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)param_1);
    pcVar14 = *(code **)(*piVar11 + 0x14);
    iVar9 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_30c);
    (*pcVar14)(piVar11,asStack_2f0,iVar9 + 0x18);
  }
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_308);
  std::__cxx11::string::~string(asStack_2f0);
LAB_00399cda:
  iVar9 = (**(code **)(*(int *)param_2 + 0x70))(param_2);
  if (iVar9 != 0) {
    (**(code **)(*(int *)param_2 + 0x74))(avStack_320,param_2);
    local_34 = avStack_320;
    local_324 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                          (local_34);
    local_328 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                          (local_34);
    while (bVar3 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_324,(__normal_iterator *)&local_328),
          bVar3) {
      local_38 = __gnu_cxx::
                 __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_324);
      pcVar7 = (char *)std::__cxx11::string::c_str();
      Utils::StringUtils::ToLower_abi_cxx11_(aSStack_e4,pcVar7);
      std::__cxx11::string::operator=((string *)aSStack_2d4,(string *)aSStack_e4);
      std::__cxx11::string::~string((string *)aSStack_e4);
      bVar3 = std::operator==((string *)aSStack_2d4,"crc32c");
      if (bVar3) {
        MakeShared<Aws::Utils::Crypto::CRC32C>((char *)asStack_330);
        pHVar12 = (HttpRequest *)
                  std::
                  __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_1);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_cc,"crc32c",aaStack_b4);
        std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::CRC32C,void>
                  (asStack_b0,asStack_330);
        Http::HttpRequest::AddResponseValidationHash(pHVar12,asStack_cc,(shared_ptr *)asStack_b0);
        std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr(asStack_b0);
        std::__cxx11::string::~string(asStack_cc);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
        std::shared_ptr<Aws::Utils::Crypto::CRC32C>::~shared_ptr
                  ((shared_ptr<Aws::Utils::Crypto::CRC32C> *)asStack_330);
      }
      else {
        bVar3 = std::operator==((string *)aSStack_2d4,"crc32");
        if (bVar3) {
          MakeShared<Aws::Utils::Crypto::CRC32>((char *)asStack_338);
          pHVar12 = (HttpRequest *)
                    std::
                    __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_1);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_a8,"crc",aaStack_90);
          std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::CRC32,void>
                    (asStack_8c,asStack_338);
          Http::HttpRequest::AddResponseValidationHash(pHVar12,asStack_a8,(shared_ptr *)asStack_8c);
          std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr(asStack_8c);
          std::__cxx11::string::~string(asStack_a8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
          std::shared_ptr<Aws::Utils::Crypto::CRC32>::~shared_ptr
                    ((shared_ptr<Aws::Utils::Crypto::CRC32> *)asStack_338);
        }
        else {
          bVar3 = std::operator==((string *)aSStack_2d4,"sha1");
          if (bVar3) {
            MakeShared<Aws::Utils::Crypto::Sha1>((char *)asStack_340);
            pHVar12 = (HttpRequest *)
                      std::
                      __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                    *)param_1);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_84,"sha1",aaStack_6c);
            std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::Sha1,void>
                      (asStack_68,asStack_340);
            Http::HttpRequest::AddResponseValidationHash
                      (pHVar12,asStack_84,(shared_ptr *)asStack_68);
            std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr(asStack_68);
            std::__cxx11::string::~string(asStack_84);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
            std::shared_ptr<Aws::Utils::Crypto::Sha1>::~shared_ptr
                      ((shared_ptr<Aws::Utils::Crypto::Sha1> *)asStack_340);
          }
          else {
            bVar3 = std::operator==((string *)aSStack_2d4,"sha256");
            if (bVar3) {
              MakeShared<Aws::Utils::Crypto::Sha256>((char *)asStack_348);
              pHVar12 = (HttpRequest *)
                        std::
                        __shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                        ::operator->((__shared_ptr_access<Aws::Http::HttpRequest,(__gnu_cxx::_Lock_policy)2,false,false>
                                      *)param_1);
              std::allocator<char>::allocator();
              std::__cxx11::string::string(asStack_60,"sha256",aaStack_48);
              std::shared_ptr<Aws::Utils::Crypto::Hash>::shared_ptr<Aws::Utils::Crypto::Sha256,void>
                        (asStack_44,asStack_348);
              Http::HttpRequest::AddResponseValidationHash
                        (pHVar12,asStack_60,(shared_ptr *)asStack_44);
              std::shared_ptr<Aws::Utils::Crypto::Hash>::~shared_ptr(asStack_44);
              std::__cxx11::string::~string(asStack_60);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
              std::shared_ptr<Aws::Utils::Crypto::Sha256>::~shared_ptr
                        ((shared_ptr<Aws::Utils::Crypto::Sha256> *)asStack_348);
            }
            else {
              local_3c = (int *)Utils::Logging::GetLogSystem();
              if ((local_3c == (int *)0x0) ||
                 (iVar9 = (**(code **)(*local_3c + 8))(local_3c), iVar9 < 3)) {
                bVar3 = false;
              }
              else {
                bVar3 = true;
              }
              if (bVar3) {
                std::__cxx11::ostringstream::ostringstream(aoStack_410);
                poVar13 = std::operator<<((ostream *)aoStack_410,"Checksum algorithm: ");
                poVar13 = std::operator<<(poVar13,(string *)aSStack_2d4);
                std::operator<<(poVar13," is not supported in validating response body yet.");
                (**(code **)(*local_3c + 0x14))(local_3c,3,"AWSClient",aoStack_410);
                std::__cxx11::ostringstream::~ostringstream(aoStack_410);
              }
            }
          }
        }
      }
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_324);
    }
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_320);
  }
  std::__cxx11::string::~string((string *)aSStack_2d4);
  return;
}
