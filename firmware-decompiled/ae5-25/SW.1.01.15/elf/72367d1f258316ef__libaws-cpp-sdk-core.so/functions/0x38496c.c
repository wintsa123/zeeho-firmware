// 功能：功能未能确认；可见对 Crt::Endpoints::RuleEngine::operator_cast_to_bool、Utils::Logging::GetLogSystem 的调用。
// 名称：ResolveEndpointDefaultImpl
// 地址：0x38496c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::ResolveEndpointDefaultImpl(Aws::Crt::Endpoints::RuleEngine const&,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   const&, std::vector<Aws::Endpoint::EndpointParameter,
   std::allocator<Aws::Endpoint::EndpointParameter> > const&,
   std::vector<Aws::Endpoint::EndpointParameter, std::allocator<Aws::Endpoint::EndpointParameter> >
   const&) */

Endpoint * __thiscall
Aws::Endpoint::ResolveEndpointDefaultImpl
          (Endpoint *this,RuleEngine *param_1,vector *param_2,vector *param_3,vector *param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  aws_allocator *paVar5;
  ostream *poVar6;
  string *psVar7;
  char *pcVar8;
  ResolutionOutcome *pRVar9;
  basic_string_view<char,std::char_traits<char>> *pbVar10;
  char *pcVar11;
  type *ptVar12;
  uint uVar13;
  type *ptVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  type *ptVar17;
  type *ptVar18;
  ostringstream aoStack_834 [200];
  ostringstream aoStack_76c [256];
  undefined4 local_66c;
  undefined4 local_668;
  string asStack_664 [24];
  string asStack_64c [24];
  undefined4 local_634;
  undefined4 local_630;
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  auStack_62c [28];
  string asStack_610 [24];
  Optional aOStack_5f8 [12];
  string asStack_5ec [24];
  Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> aOStack_5d4 [12];
  string asStack_5c8 [24];
  Optional aOStack_5b0 [12];
  undefined4 local_5a4;
  undefined4 local_5a0;
  undefined4 local_59c;
  undefined4 local_598;
  RequestContext aRStack_594 [8];
  vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>
  avStack_58c [12];
  RequestContext aRStack_580 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_578 [172];
  string asStack_4cc [24];
  allocator aaStack_4b4 [4];
  string asStack_4b0 [24];
  allocator aaStack_498 [4];
  undefined4 *local_494;
  undefined4 local_490;
  undefined4 local_48c;
  undefined4 local_488;
  undefined4 local_484;
  allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
  aaStack_480 [4];
  Crt aCStack_47c [8];
  Crt aCStack_474 [8];
  Crt aCStack_46c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_464 [172];
  string asStack_3b8 [24];
  allocator aaStack_3a0 [4];
  string asStack_39c [24];
  allocator aaStack_384 [4];
  allocator aaStack_380 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_37c [172];
  string asStack_2d0 [24];
  allocator aaStack_2b8 [4];
  string asStack_2b4 [24];
  Optional aOStack_29c [12];
  allocator aaStack_290 [4];
  Endpoint aEStack_28c [24];
  string asStack_274 [24];
  allocator aaStack_25c [4];
  allocator aaStack_258 [4];
  allocator aaStack_254 [4];
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  string asStack_240 [8];
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  auStack_238 [28];
  AWSError<Aws::Client::CoreErrors> aAStack_21c [172];
  string asStack_170 [24];
  allocator aaStack_158 [4];
  string asStack_154 [24];
  allocator aaStack_13c [4];
  AWSError<Aws::Client::CoreErrors> aAStack_138 [172];
  string asStack_8c [24];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  int *local_54;
  int *local_50;
  int *local_4c;
  EndpointParameter *local_48;
  vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
  *local_44;
  reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>
  *local_40;
  basic_string_view<char,std::char_traits<char>> *local_3c;
  vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
  *local_38;
  basic_string_view<char,std::char_traits<char>> *local_34;
  unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>
  *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>
  *local_1c;

  bVar1 = Crt::Endpoints::RuleEngine::operator_cast_to_bool(param_1);
  if (!bVar1) {
    local_54 = (int *)Utils::Logging::GetLogSystem();
    if ((local_54 == (int *)0x0) || (iVar4 = (**(code **)(*local_54 + 8))(local_54), iVar4 < 1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_76c);
      std::operator<<((ostream *)aoStack_76c,"Invalid CRT Rule Engine state");
      (**(code **)(*local_54 + 0x14))
                (local_54,1,"Aws::Endpoint::DefaultEndpointProvider",aoStack_76c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_76c);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4cc,"",aaStack_4b4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_4b0,"CRT Endpoint rule engine is not initialized",aaStack_498);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_578,1,asStack_4cc,asStack_4b0,0);
    Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
    Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
            this,(AWSError *)aAStack_578);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_578);
    std::__cxx11::string::~string(asStack_4b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_498);
    std::__cxx11::string::~string(asStack_4cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4b4);
    return this;
  }
  paVar5 = (aws_allocator *)Crt::ApiAllocator();
  Crt::Endpoints::RequestContext::RequestContext(aRStack_580,paVar5);
  local_48c = std::
              cref<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                        (param_2);
  local_488 = std::
              cref<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                        (param_3);
  local_484 = std::
              cref<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                        (param_4);
  local_494 = &local_48c;
  local_490 = 3;
  std::
  allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
  ::allocator(aaStack_480);
  std::
  vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>
  ::vector(avStack_58c,local_494,local_490,aaStack_480);
  std::
  allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>
  ::~allocator(aaStack_480);
  local_1c = avStack_58c;
  local_598 = std::
              vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>
              ::begin(local_1c);
  local_59c = std::
              vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>
              ::end(local_1c);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_598,(__normal_iterator *)&local_59c), bVar1)
  {
    local_40 = (reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>
                *)__gnu_cxx::
                  __normal_iterator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>>
                  ::operator*((__normal_iterator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>>
                               *)&local_598);
    local_44 = (vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                *)std::
                  reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>
                  ::get(local_40);
    local_5a0 = std::
                vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                ::begin(local_44);
    local_5a4 = std::
                vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>
                ::end(local_44);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_5a0,(__normal_iterator *)&local_5a4),
          bVar1) {
      local_48 = (EndpointParameter *)
                 __gnu_cxx::
                 __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                 ::operator*((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                              *)&local_5a0);
      iVar4 = EndpointParameter::GetStoredType(local_48);
      if (iVar4 == 0) {
        local_50 = (int *)Utils::Logging::GetLogSystem();
        if ((local_50 == (int *)0x0) || (iVar4 = (**(code **)(*local_50 + 8))(local_50), iVar4 < 6))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_76c);
          poVar6 = std::operator<<((ostream *)aoStack_76c,"Endpoint bool eval parameter: ");
          psVar7 = (string *)EndpointParameter::GetName_abi_cxx11_(local_48);
          poVar6 = std::operator<<(poVar6,psVar7);
          poVar6 = std::operator<<(poVar6," = ");
          bVar1 = (bool)EndpointParameter::GetBoolValueNoCheck(local_48);
          std::ostream::operator<<(poVar6,bVar1);
          (**(code **)(*local_50 + 0x14))
                    (local_50,6,"Aws::Endpoint::DefaultEndpointProvider",aoStack_76c);
          std::__cxx11::ostringstream::~ostringstream(aoStack_76c);
        }
        EndpointParameter::GetName_abi_cxx11_(local_48);
        pcVar8 = (char *)std::__cxx11::string::c_str();
        Crt::ByteCursorFromCString(aCStack_47c,pcVar8);
        bVar1 = (bool)EndpointParameter::GetBoolValueNoCheck(local_48);
        Crt::Endpoints::RequestContext::AddBoolean(aRStack_580,(aws_byte_cursor *)aCStack_47c,bVar1)
        ;
      }
      else {
        iVar4 = EndpointParameter::GetStoredType(local_48);
        if (iVar4 != 1) {
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_3b8,"",aaStack_3a0);
          EndpointParameter::GetName_abi_cxx11_(local_48);
          std::operator+((char *)asStack_39c,
                         (string *)"Invalid endpoint parameter type for parameter ");
          Client::AWSError<Aws::Client::CoreErrors>::AWSError
                    (aAStack_464,5,asStack_3b8,asStack_39c,0);
          Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
          ::Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>
                     *)this,(AWSError *)aAStack_464);
          Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_464);
          std::__cxx11::string::~string(asStack_39c);
          std::__cxx11::string::~string(asStack_3b8);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_3a0);
          goto LAB_00385778;
        }
        local_4c = (int *)Utils::Logging::GetLogSystem();
        if ((local_4c == (int *)0x0) || (iVar4 = (**(code **)(*local_4c + 8))(local_4c), iVar4 < 6))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_76c);
          poVar6 = std::operator<<((ostream *)aoStack_76c,"Endpoint str eval parameter: ");
          psVar7 = (string *)EndpointParameter::GetName_abi_cxx11_(local_48);
          poVar6 = std::operator<<(poVar6,psVar7);
          poVar6 = std::operator<<(poVar6," = ");
          psVar7 = (string *)EndpointParameter::GetStrValueNoCheck_abi_cxx11_(local_48);
          std::operator<<(poVar6,psVar7);
          (**(code **)(*local_4c + 0x14))
                    (local_4c,6,"Aws::Endpoint::DefaultEndpointProvider",aoStack_76c);
          std::__cxx11::ostringstream::~ostringstream(aoStack_76c);
        }
        EndpointParameter::GetName_abi_cxx11_(local_48);
        pcVar8 = (char *)std::__cxx11::string::c_str();
        Crt::ByteCursorFromCString(aCStack_474,pcVar8);
        EndpointParameter::GetStrValueNoCheck_abi_cxx11_(local_48);
        pcVar8 = (char *)std::__cxx11::string::c_str();
        Crt::ByteCursorFromCString(aCStack_46c,pcVar8);
        Crt::Endpoints::RequestContext::AddString
                  (aRStack_580,(aws_byte_cursor *)aCStack_474,(aws_byte_cursor *)aCStack_46c);
      }
      __gnu_cxx::
      __normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
      ::operator++((__normal_iterator<Aws::Endpoint::EndpointParameter_const*,std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>>
                    *)&local_5a0);
    }
    __gnu_cxx::
    __normal_iterator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>>
    ::operator++((__normal_iterator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>const*,std::vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>>
                  *)&local_598);
  }
  Crt::Endpoints::RuleEngine::Resolve(aRStack_594);
  iVar4 = Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::has_value
                    ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)aRStack_594);
  if (iVar4 == 0) {
    local_20 = Crt::LastError();
    local_24 = (int *)Utils::Logging::GetLogSystem();
    if ((local_24 == (int *)0x0) || (iVar4 = (**(code **)(*local_24 + 8))(local_24), iVar4 < 5)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_76c);
      poVar6 = std::operator<<((ostream *)aoStack_76c,
                               "ERROR: Rule engine has failed to evaluate the endpoint: ");
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,local_20);
      poVar6 = std::operator<<(poVar6," ");
      pcVar8 = (char *)Crt::ErrorDebugString(local_20);
      std::operator<<(poVar6,pcVar8);
      (**(code **)(*local_24 + 0x14))
                (local_24,5,"Aws::Endpoint::DefaultEndpointProvider",aoStack_76c);
      std::__cxx11::ostringstream::~ostringstream(aoStack_76c);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_8c,"",aaStack_74);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_70,"Failed to evaluate the endpoint: null output from AWS CRT RuleEngine",
               aaStack_58);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_138,5,asStack_8c,asStack_70,0);
    Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
    Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
            this,(AWSError *)aAStack_138);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_138);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    std::__cxx11::string::~string(asStack_8c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
    goto LAB_0038576e;
  }
  pRVar9 = (ResolutionOutcome *)
           Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::operator->
                     ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)aRStack_594);
  iVar4 = Crt::Endpoints::ResolutionOutcome::IsError(pRVar9);
  if (iVar4 != 0) {
    Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::operator->
              ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)aRStack_594);
    Crt::Endpoints::ResolutionOutcome::GetError();
    bVar1 = Crt::Optional::operator_cast_to_bool(aOStack_5b0);
    if (bVar1) {
      pbVar10 = (basic_string_view<char,std::char_traits<char>> *)
                Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator->
                          ((Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)
                           aOStack_5b0);
      pcVar8 = (char *)Crt::basic_string_view<char,std::char_traits<char>>::begin(pbVar10);
      pbVar10 = (basic_string_view<char,std::char_traits<char>> *)
                Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator->
                          ((Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)
                           aOStack_5b0);
      pcVar11 = (char *)Crt::basic_string_view<char,std::char_traits<char>>::end(pbVar10);
      std::allocator<char>::allocator();
      std::__cxx11::string::string<char_const*,void>(asStack_5c8,pcVar8,pcVar11,aaStack_384);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_384);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_5c8,"CRT Rule engine resolution resulted in an unknown error",aaStack_380);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_380);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2d0,"",aaStack_2b8);
    std::__cxx11::string::string(asStack_2b4,asStack_5c8);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_37c,4,asStack_2d0,asStack_2b4,0);
    Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
    Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
            this,(AWSError *)aAStack_37c);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_37c);
    std::__cxx11::string::~string(asStack_2b4);
    std::__cxx11::string::~string(asStack_2d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2b8);
    std::__cxx11::string::~string(asStack_5c8);
    Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::~Optional
              ((Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)aOStack_5b0);
    goto LAB_0038576e;
  }
  bVar1 = false;
  pRVar9 = (ResolutionOutcome *)
           Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::operator->
                     ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)aRStack_594);
  iVar4 = Crt::Endpoints::ResolutionOutcome::IsEndpoint(pRVar9);
  if (iVar4 == 0) {
LAB_00385036:
    bVar2 = false;
  }
  else {
    Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::operator->
              ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)aRStack_594);
    Crt::Endpoints::ResolutionOutcome::GetUrl();
    bVar1 = true;
    bVar2 = Crt::Optional::operator_cast_to_bool(aOStack_29c);
    if (!bVar2) goto LAB_00385036;
    bVar2 = true;
  }
  if (bVar1) {
    Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::~Optional
              ((Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)aOStack_29c);
  }
  if (!bVar2) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_170,"",aaStack_158);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_154,"Invalid AWS CRT RuleEngine state",aaStack_13c);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_21c,5,asStack_170,asStack_154,0);
    Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
    Outcome((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
            this,(AWSError *)aAStack_21c);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_21c);
    std::__cxx11::string::~string(asStack_154);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_13c);
    std::__cxx11::string::~string(asStack_170);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_158);
    goto LAB_0038576e;
  }
  AWSEndpoint::AWSEndpoint((AWSEndpoint *)aoStack_76c);
  Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::operator->
            ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)aRStack_594);
  Crt::Endpoints::ResolutionOutcome::GetUrl();
  pbVar10 = (basic_string_view<char,std::char_traits<char>> *)
            Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator->
                      (aOStack_5d4);
  pcVar8 = (char *)Crt::basic_string_view<char,std::char_traits<char>>::begin(pbVar10);
  pbVar10 = (basic_string_view<char,std::char_traits<char>> *)
            Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator->
                      (aOStack_5d4);
  pcVar11 = (char *)Crt::basic_string_view<char,std::char_traits<char>>::end(pbVar10);
  std::allocator<char>::allocator();
  std::__cxx11::string::string<char_const*,void>(asStack_5ec,pcVar8,pcVar11,aaStack_290);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_290);
  local_28 = (int *)Utils::Logging::GetLogSystem();
  if ((local_28 == (int *)0x0) || (iVar4 = (**(code **)(*local_28 + 8))(local_28), iVar4 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_834);
    poVar6 = std::operator<<((ostream *)aoStack_834,"Endpoint rules engine evaluated the endpoint: "
                            );
    std::operator<<(poVar6,asStack_5ec);
    (**(code **)(*local_28 + 0x14))(local_28,5,"Aws::Endpoint::DefaultEndpointProvider",aoStack_834)
    ;
    std::__cxx11::ostringstream::~ostringstream(aoStack_834);
  }
  ptVar12 = std::move<std::__cxx11::string&>(asStack_5ec);
  std::__cxx11::string::string(asStack_274,(string *)ptVar12);
  PercentDecode(aEStack_28c,asStack_274);
  AWSEndpoint::SetURL((AWSEndpoint *)aoStack_76c,aEStack_28c);
  std::__cxx11::string::~string((string *)aEStack_28c);
  std::__cxx11::string::~string(asStack_274);
  Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::operator->
            ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)aRStack_594);
  Crt::Endpoints::ResolutionOutcome::GetProperties();
  bVar1 = Crt::Optional::operator_cast_to_bool(aOStack_5f8);
  if (bVar1) {
    pbVar10 = (basic_string_view<char,std::char_traits<char>> *)
              Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator->
                        ((Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)
                         aOStack_5f8);
    uVar13 = Crt::basic_string_view<char,std::char_traits<char>>::size(pbVar10);
    if (uVar13 < 3) goto LAB_003851ca;
    bVar1 = true;
  }
  else {
LAB_003851ca:
    bVar1 = false;
  }
  if (bVar1) {
    bVar1 = Crt::Optional::operator_cast_to_bool(aOStack_5f8);
    if (bVar1) {
      pbVar10 = (basic_string_view<char,std::char_traits<char>> *)
                Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator->
                          ((Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)
                           aOStack_5f8);
      pcVar8 = (char *)Crt::basic_string_view<char,std::char_traits<char>>::begin(pbVar10);
      pbVar10 = (basic_string_view<char,std::char_traits<char>> *)
                Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator->
                          ((Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)
                           aOStack_5f8);
      pcVar11 = (char *)Crt::basic_string_view<char,std::char_traits<char>>::end(pbVar10);
      std::allocator<char>::allocator();
      std::__cxx11::string::string<char_const*,void>(asStack_610,pcVar8,pcVar11,aaStack_25c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_25c);
    }
    else {
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_610,"",aaStack_258);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_258);
    }
    local_2c = (int *)Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar4 = (**(code **)(*local_2c + 8))(local_2c), iVar4 < 6)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_834);
      poVar6 = std::operator<<((ostream *)aoStack_834,"Endpoint rules evaluated props: ");
      std::operator<<(poVar6,asStack_610);
      (**(code **)(*local_2c + 0x14))
                (local_2c,6,"Aws::Endpoint::DefaultEndpointProvider",aoStack_834);
      std::__cxx11::ostringstream::~ostringstream(aoStack_834);
    }
    Internal::Endpoint::EndpointAttributes::BuildEndpointAttributesFromJson
              ((EndpointAttributes *)aoStack_834,asStack_610);
    ptVar14 = std::move<Aws::Internal::Endpoint::EndpointAttributes&>
                        ((EndpointAttributes *)aoStack_834);
    AWSEndpoint::SetAttributes((AWSEndpoint *)aoStack_76c,(EndpointAttributes *)ptVar14);
    Internal::Endpoint::EndpointAttributes::~EndpointAttributes((EndpointAttributes *)aoStack_834);
    std::__cxx11::string::~string(asStack_610);
  }
  Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::operator->
            ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)aRStack_594);
  Crt::Endpoints::ResolutionOutcome::GetHeaders();
  bVar1 = Crt::Optional::operator_cast_to_bool((Optional *)aoStack_834);
  if (bVar1) {
    std::
    unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::unordered_map(auStack_62c);
    local_30 = (unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>
                *)Crt::
                  Optional<std::unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>>
                  ::operator*((Optional<std::unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>>
                               *)aoStack_834);
    local_630 = std::
                unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>
                ::begin(local_30);
    local_634 = std::
                unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>
                ::end();
    while (bVar1 = std::__detail::operator!=
                             ((_Node_iterator_base *)&local_630,(_Node_iterator_base *)&local_634),
          bVar1) {
      local_34 = (basic_string_view<char,std::char_traits<char>> *)
                 std::__detail::
                 _Node_const_iterator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false,false>
                 ::operator*((_Node_const_iterator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false,false>
                              *)&local_630);
      pcVar8 = (char *)Crt::basic_string_view<char,std::char_traits<char>>::begin(local_34);
      pcVar11 = (char *)Crt::basic_string_view<char,std::char_traits<char>>::end(local_34);
      std::allocator<char>::allocator();
      std::__cxx11::string::string<char_const*,void>(asStack_64c,pcVar8,pcVar11,aaStack_254);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_254);
      std::__cxx11::string::string(asStack_664);
      local_38 = (vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                  *)(local_34 + 8);
      local_668 = std::
                  vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                  ::begin(local_38);
      local_66c = std::
                  vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                  ::end(local_38);
      while (bVar1 = __gnu_cxx::operator!=
                               ((__normal_iterator *)&local_668,(__normal_iterator *)&local_66c),
            bVar1) {
        local_3c = (basic_string_view<char,std::char_traits<char>> *)
                   __gnu_cxx::
                   __normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>const*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                   ::operator*((__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>const*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                                *)&local_668);
        cVar3 = std::__cxx11::string::empty();
        if (cVar3 != '\x01') {
          local_24c = std::__cxx11::string::end();
          __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
                    ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_250,
                     (__normal_iterator *)&local_24c);
          std::__cxx11::string::insert(asStack_664,local_250,0x3b);
        }
        local_244 = std::__cxx11::string::end();
        __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
                  ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_248,
                   (__normal_iterator *)&local_244);
        uVar15 = Crt::basic_string_view<char,std::char_traits<char>>::begin(local_3c);
        uVar16 = Crt::basic_string_view<char,std::char_traits<char>>::end(local_3c);
        std::__cxx11::string::insert<char_const*,void>(asStack_664,local_248,uVar15,uVar16);
        __gnu_cxx::
        __normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>const*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
        ::operator++((__normal_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>const*,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>
                      *)&local_668);
      }
      std::move<std::__cxx11::string&>(asStack_64c);
      std::move<std::__cxx11::string&>(asStack_664);
      std::
      unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
      ::emplace<std::__cxx11::string,std::__cxx11::string>(asStack_240,(string *)auStack_62c);
      std::__cxx11::string::~string(asStack_664);
      std::__cxx11::string::~string(asStack_64c);
      std::__detail::
      _Node_const_iterator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false,false>
      ::operator++((_Node_const_iterator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false,false>
                    *)&local_630);
    }
    ptVar17 = std::
              move<std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                        (auStack_62c);
    std::
    unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::unordered_map(auStack_238,ptVar17);
    AWSEndpoint::SetHeaders((AWSEndpoint *)aoStack_76c,auStack_238);
    std::
    unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~unordered_map(auStack_238);
    std::
    unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
    ::~unordered_map(auStack_62c);
  }
  ptVar18 = std::move<Aws::Endpoint::AWSEndpoint&>((AWSEndpoint *)aoStack_76c);
  Utils::Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>>::Outcome
            ((Outcome<Aws::Endpoint::AWSEndpoint,Aws::Client::AWSError<Aws::Client::CoreErrors>> *)
             this,(AWSEndpoint *)ptVar18);
  Crt::
  Optional<std::unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>>
  ::~Optional((Optional<std::unordered_map<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>>>
               *)aoStack_834);
  Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::~Optional
            ((Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)aOStack_5f8);
  std::__cxx11::string::~string(asStack_5ec);
  Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::~Optional(aOStack_5d4);
  AWSEndpoint::~AWSEndpoint((AWSEndpoint *)aoStack_76c);
LAB_0038576e:
  Crt::Optional<Aws::Crt::Endpoints::ResolutionOutcome>::~Optional
            ((Optional<Aws::Crt::Endpoints::ResolutionOutcome> *)aRStack_594);
LAB_00385778:
  std::
  vector<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>,std::allocator<std::reference_wrapper<std::vector<Aws::Endpoint::EndpointParameter,std::allocator<Aws::Endpoint::EndpointParameter>>const>>>
  ::~vector(avStack_58c);
  Crt::Endpoints::RequestContext::~RequestContext(aRStack_580);
  return this;
}
