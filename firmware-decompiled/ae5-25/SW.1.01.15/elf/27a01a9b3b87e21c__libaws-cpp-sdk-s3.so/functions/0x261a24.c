// 功能：实现 ListBucketIntelligentTieringConfigurations：处理相关业务逻辑；调用 Aws::S3::S3Client::ListBucketIntelligentTieringConfigurations、std::atomic::operator_cast_to_bool、Aws::Utils::RAIICounter::RAIICounter、Aws::Utils::RAIICounter::~RAIICounter、Aws::Utils::Logging::GetLog…
// 名称：ListBucketIntelligentTieringConfigurations
// 地址：0x261a24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::ListBucketIntelligentTieringConfigurations(Aws::S3::Model::ListBucketIntelligentTieringConfigurationsRequest
   const&) const */

ListBucketIntelligentTieringConfigurationsRequest *
Aws::S3::S3Client::ListBucketIntelligentTieringConfigurations
          (ListBucketIntelligentTieringConfigurationsRequest *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int *piVar6;
  int *in_r1;
  ListBucketIntelligentTieringConfigurationsRequest *in_r2;
  pair<std::__cxx11::string_const,std::__cxx11::string> *ppVar7;
  code *pcVar8;
  ostringstream aoStack_7e0 [200];
  shared_ptr<smithy::components::tracing::TraceSpan> asStack_718 [8];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_710 [8];
  __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_708 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_700 [172];
  string asStack_654 [24];
  allocator aaStack_63c [4];
  string asStack_638 [24];
  allocator aaStack_620 [4];
  RAIICounter aRStack_61c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_614 [172];
  string asStack_568 [24];
  allocator aaStack_550 [4];
  string asStack_54c [24];
  allocator aaStack_534 [4];
  AWSError<Aws::S3::S3Errors> aAStack_530 [172];
  string asStack_484 [24];
  allocator aaStack_46c [4];
  string asStack_468 [24];
  allocator aaStack_450 [4];
  AWSError<Aws::Client::CoreErrors> aAStack_44c [172];
  string asStack_3a0 [24];
  allocator aaStack_388 [4];
  string asStack_384 [24];
  allocator aaStack_36c [4];
  string asStack_368 [24];
  allocator aaStack_350 [4];
  undefined4 local_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  undefined4 local_33c;
  undefined4 uStack_338;
  string asStack_334 [24];
  allocator aaStack_31c [4];
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 local_308;
  undefined4 uStack_304;
  AWSError<Aws::Client::CoreErrors> aAStack_300 [172];
  string asStack_254 [24];
  allocator aaStack_23c [4];
  string asStack_238 [24];
  allocator aaStack_220 [4];
  string asStack_21c [24];
  string asStack_204 [24];
  string asStack_1ec [24];
  allocator aaStack_1d4 [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_1d0 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_1b8;
  undefined4 local_1b4;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1b0 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_180 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_150 [48];
  char *local_120;
  char *local_11c;
  undefined1 auStack_118 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_114 [4];
  function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
  afStack_110 [24];
  __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
  *local_f8;
  string asStack_f4 [24];
  allocator aaStack_dc [4];
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_d8 [24];
  pair<std::__cxx11::string_const,std::__cxx11::string> *local_c0;
  undefined4 local_bc;
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_b8 [48];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_88 [48];
  char *local_58;
  char *local_54;
  undefined1 auStack_50 [4];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;

  bVar1 = std::atomic::operator_cast_to_bool((atomic *)(in_r1 + 0x29));
  if (bVar1) {
    Aws::Utils::RAIICounter::RAIICounter
              (aRStack_61c,(atomic *)(in_r1 + 0x2a),(condition_variable *)(in_r1 + 0x2c));
    Aws::Utils::RAIICounter::~RAIICounter(aRStack_61c);
    bVar1 = std::operator==((shared_ptr *)(in_r1 + 0xd1),(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      local_28 = (int *)Aws::Utils::Logging::GetLogSystem();
      if ((local_28 == (int *)0x0) || (iVar3 = (**(code **)(*local_28 + 8))(local_28), iVar3 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_7e0);
        std::operator<<((ostream *)aoStack_7e0,"Unexpected nullptr: m_endpointProvider");
        (**(code **)(*local_28 + 0x14))
                  (local_28,1,"ListBucketIntelligentTieringConfigurations",aoStack_7e0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_7e0);
      }
      std::allocator<char>::allocator();
      std::__cxx11::string::string
                (asStack_568,"CoreErrors::ENDPOINT_RESOLUTION_FAILURE",aaStack_550);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_54c,"Unexpected nullptr: m_endpointProvider",aaStack_534)
      ;
      Client::AWSError<Aws::Client::CoreErrors>::AWSError
                (aAStack_614,0x67,asStack_568,asStack_54c,0);
      Utils::
      Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>::
      Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                ((Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
                  *)param_1,(AWSError *)aAStack_614);
      Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_614);
      std::__cxx11::string::~string(asStack_54c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_534);
      std::__cxx11::string::~string(asStack_568);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_550);
    }
    else {
      cVar2 = Model::ListBucketIntelligentTieringConfigurationsRequest::BucketHasBeenSet(in_r2);
      if (cVar2 == '\x01') {
        bVar1 = std::operator==((shared_ptr *)(in_r1 + 7),(_func_decltype_nullptr *)0x0);
        if (bVar1) {
          local_20 = (int *)Aws::Utils::Logging::GetLogSystem();
          if ((local_20 == (int *)0x0) ||
             (iVar3 = (**(code **)(*local_20 + 8))(local_20), iVar3 < 1)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          if (bVar1) {
            std::__cxx11::ostringstream::ostringstream(aoStack_7e0);
            std::operator<<((ostream *)aoStack_7e0,"Unexpected nullptr: m_telemetryProvider");
            (**(code **)(*local_20 + 0x14))
                      (local_20,1,"ListBucketIntelligentTieringConfigurations",aoStack_7e0);
            std::__cxx11::ostringstream::~ostringstream(aoStack_7e0);
          }
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_3a0,"CoreErrors::NOT_INITIALIZED",aaStack_388);
          std::allocator<char>::allocator();
          std::__cxx11::string::string
                    (asStack_384,"Unexpected nullptr: m_telemetryProvider",aaStack_36c);
          Client::AWSError<Aws::Client::CoreErrors>::AWSError
                    (aAStack_44c,0x19,asStack_3a0,asStack_384,0);
          Utils::
          Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
          ::Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                    ((Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
                      *)param_1,(AWSError *)aAStack_44c);
          Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_44c);
          std::__cxx11::string::~string(asStack_384);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_36c);
          std::__cxx11::string::~string(asStack_3a0);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_388);
        }
        else {
          uVar4 = std::
                  __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(in_r1 + 7));
          pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_368,pcVar5,aaStack_350);
          uStack_348 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_344 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_340 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_34c = 0;
          local_33c = 0;
          uStack_338 = uStack_348;
          std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *)&local_34c);
          smithy::components::tracing::TelemetryProvider::getTracer
                    (a_Stack_708,uVar4,asStack_368,&local_34c);
          std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)&local_34c);
          std::__cxx11::string::~string(asStack_368);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_350);
          uVar4 = std::
                  __shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<smithy::components::tracing::TelemetryProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(in_r1 + 7));
          pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_334,pcVar5,aaStack_31c);
          uStack_314 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_310 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_30c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_318 = 0;
          local_308 = 0;
          uStack_304 = uStack_314;
          std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *)&local_318);
          smithy::components::tracing::TelemetryProvider::getMeter
                    (a_Stack_710,uVar4,asStack_334,&local_318);
          std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  *)&local_318);
          std::__cxx11::string::~string(asStack_334);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_31c);
          bVar1 = std::operator==(a_Stack_710,(_func_decltype_nullptr *)0x0);
          if (bVar1) {
            local_1c = (int *)Aws::Utils::Logging::GetLogSystem();
            if ((local_1c == (int *)0x0) ||
               (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 1)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              std::__cxx11::ostringstream::ostringstream(aoStack_7e0);
              std::operator<<((ostream *)aoStack_7e0,"Unexpected nullptr: meter");
              (**(code **)(*local_1c + 0x14))
                        (local_1c,1,"ListBucketIntelligentTieringConfigurations",aoStack_7e0);
              std::__cxx11::ostringstream::~ostringstream(aoStack_7e0);
            }
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_254,"CoreErrors::NOT_INITIALIZED",aaStack_23c);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_238,"Unexpected nullptr: meter",aaStack_220);
            Client::AWSError<Aws::Client::CoreErrors>::AWSError
                      (aAStack_300,0x19,asStack_254,asStack_238,0);
            Utils::
            Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
            ::Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
                      ((Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
                        *)param_1,(AWSError *)aAStack_300);
            Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_300);
            std::__cxx11::string::~string(asStack_238);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_220);
            std::__cxx11::string::~string(asStack_254);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_23c);
          }
          else {
            piVar6 = (int *)std::
                            __shared_ptr_access<smithy::components::tracing::Tracer,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->(a_Stack_708);
            pcVar8 = *(code **)(*piVar6 + 8);
            pcVar5 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_1ec,pcVar5,aaStack_1d4);
            std::operator+(asStack_204,(char *)asStack_1ec);
            (**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
            std::operator+(asStack_21c,(char *)asStack_204);
            local_120 = (char *)(**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
            std::pair<std::__cxx11::string_const,std::__cxx11::string>::
            pair<char_const(&)[],char_const*,true>
                      (apStack_1b0,
                       (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION,
                       &local_120);
            local_11c = (char *)(**(code **)(*in_r1 + 8))(in_r1);
            std::pair<std::__cxx11::string_const,std::__cxx11::string>::
            pair<char_const(&)[],char_const*,true>
                      (apStack_180,
                       (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,
                       &local_11c);
            std::pair<std::__cxx11::string_const,std::__cxx11::string>::
            pair<char_const(&)[],char_const(&)[],true>
                      (apStack_150,
                       (char *)&smithy::components::tracing::TracingUtils::SMITHY_SYSTEM_DIMENSION,
                       (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_AWS_VALUE);
            local_1b8 = apStack_1b0;
            local_1b4 = 3;
            std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                      (aaStack_114);
            std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::map(amStack_1d0,local_1b8,local_1b4,auStack_118,aaStack_114);
            (*pcVar8)(asStack_718,piVar6,asStack_21c,amStack_1d0,1);
            std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::~map(amStack_1d0);
            std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                      (aaStack_114);
            ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_120;
            while (ppVar7 != apStack_1b0) {
              ppVar7 = ppVar7 + -0x30;
              std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
            }
            std::__cxx11::string::~string(asStack_21c);
            std::__cxx11::string::~string(asStack_204);
            std::__cxx11::string::~string(asStack_1ec);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_1d4);
            local_f8 = a_Stack_710;
            FUN_0028e19c(afStack_110,in_r1,in_r2,local_f8);
            std::allocator<char>::allocator();
            std::__cxx11::string::string
                      (asStack_f4,
                       (char *)&smithy::components::tracing::TracingUtils::
                                SMITHY_CLIENT_DURATION_METRIC,aaStack_dc);
            uVar4 = std::
                    __shared_ptr_access<smithy::components::tracing::Meter,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator*(a_Stack_710);
            local_58 = (char *)(**(code **)(*(int *)in_r2 + 0x7c))(in_r2);
            std::pair<std::__cxx11::string_const,std::__cxx11::string>::
            pair<char_const(&)[],char_const*,true>
                      (apStack_b8,
                       (char *)&smithy::components::tracing::TracingUtils::SMITHY_METHOD_DIMENSION,
                       &local_58);
            local_54 = (char *)(**(code **)(*in_r1 + 8))(in_r1);
            std::pair<std::__cxx11::string_const,std::__cxx11::string>::
            pair<char_const(&)[],char_const*,true>
                      (apStack_88,
                       (char *)&smithy::components::tracing::TracingUtils::SMITHY_SERVICE_DIMENSION,
                       &local_54);
            local_c0 = apStack_b8;
            local_bc = 2;
            std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator
                      (aaStack_4c);
            std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::map(amStack_d8,local_c0,local_bc,auStack_50,aaStack_4c);
            std::allocator<char>::allocator();
            std::__cxx11::string::string(asStack_48,"",aaStack_30);
            smithy::components::tracing::TracingUtils::
            MakeCallWithTiming<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>>
                      ((TracingUtils *)param_1,afStack_110,asStack_f4,uVar4,amStack_d8,asStack_48);
            std::__cxx11::string::~string(asStack_48);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
            std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::~map(amStack_d8);
            std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
                      (aaStack_4c);
            ppVar7 = (pair<std::__cxx11::string_const,std::__cxx11::string> *)&local_58;
            while (ppVar7 != apStack_b8) {
              ppVar7 = ppVar7 + -0x30;
              std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(ppVar7);
            }
            std::__cxx11::string::~string(asStack_f4);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_dc);
            std::
            function<Aws::Utils::Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>()>
            ::~function(afStack_110);
            std::shared_ptr<smithy::components::tracing::TraceSpan>::~shared_ptr(asStack_718);
          }
          std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
                    ((shared_ptr<smithy::components::tracing::Meter> *)a_Stack_710);
          std::shared_ptr<smithy::components::tracing::Tracer>::~shared_ptr
                    ((shared_ptr<smithy::components::tracing::Tracer> *)a_Stack_708);
        }
      }
      else {
        local_24 = (int *)Aws::Utils::Logging::GetLogSystem();
        if ((local_24 == (int *)0x0) || (iVar3 = (**(code **)(*local_24 + 8))(local_24), iVar3 < 2))
        {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        if (bVar1) {
          std::__cxx11::ostringstream::ostringstream(aoStack_7e0);
          std::operator<<((ostream *)aoStack_7e0,"Required field: Bucket, is not set");
          (**(code **)(*local_24 + 0x14))
                    (local_24,2,"ListBucketIntelligentTieringConfigurations",aoStack_7e0);
          std::__cxx11::ostringstream::~ostringstream(aoStack_7e0);
        }
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_484,"MISSING_PARAMETER",aaStack_46c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_468,"Missing required field [Bucket]",aaStack_450);
        Client::AWSError<Aws::S3::S3Errors>::AWSError(aAStack_530,9,asStack_484,asStack_468,0);
        Utils::
        Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>::
        Outcome<Aws::Client::AWSError<Aws::S3::S3Errors>,0>
                  ((Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
                    *)param_1,(AWSError *)aAStack_530);
        Client::AWSError<Aws::S3::S3Errors>::~AWSError(aAStack_530);
        std::__cxx11::string::~string(asStack_468);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_450);
        std::__cxx11::string::~string(asStack_484);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_46c);
      }
    }
  }
  else {
    local_2c = (int *)Aws::Utils::Logging::GetLogSystem();
    if ((local_2c == (int *)0x0) || (iVar3 = (**(code **)(*local_2c + 8))(local_2c), iVar3 < 2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      std::__cxx11::ostringstream::ostringstream(aoStack_7e0);
      std::operator<<((ostream *)aoStack_7e0,
                      "Unable to call ListBucketIntelligentTieringConfigurations: client is not initialized (or already terminated)"
                     );
      (**(code **)(*local_2c + 0x14))
                (local_2c,2,"ListBucketIntelligentTieringConfigurations",aoStack_7e0);
      std::__cxx11::ostringstream::~ostringstream(aoStack_7e0);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_654,"NOT_INITIALIZED",aaStack_63c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string
              (asStack_638,"Client is not initialized or already terminated",aaStack_620);
    Client::AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_700,0x19,asStack_654,asStack_638,0);
    Utils::
    Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>::
    Outcome<Aws::Client::AWSError<Aws::Client::CoreErrors>,0>
              ((Outcome<Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult,Aws::S3::S3Error>
                *)param_1,(AWSError *)aAStack_700);
    Client::AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_700);
    std::__cxx11::string::~string(asStack_638);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_620);
    std::__cxx11::string::~string(asStack_654);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_63c);
  }
  return param_1;
}
